#include "dataplotform.h"
#include "mainwindow.h"
#include "ui_dataplotform.h"
#include <QDebug>
#include <QFileDialog>
#include <QMessageBox>


dataPlotForm::dataPlotForm(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::dataPlotForm)
{
    ui->setupUi(this);
    initWidget();
    // 创建定时器
    plotTimer = new QTimer(this);
    connect(plot, &QCustomPlot::mouseWheel, this, &dataPlotForm::mouseWheelEvent);

}

dataPlotForm::~dataPlotForm()
{
    delete ui;
}

/**
 * @brief dataPlotForm::addCurveData 添加曲线数据
 * @param datas 数据
 * @details 数据x坐标为当前时间
 */

void dataPlotForm::addCurveData(QList<double> datas, QList<bool> channelEnabled)
{
    auto times = QDateTime::currentSecsSinceEpoch();

    double min = 1000000000;
    double max = -100000000;

    for(int i = 0; i < datas.size(); ++i)
    {
        // 检查通道是否启用
        if (!channelEnabled[i])
            continue;

        // 检查曲线是否存在
        auto graph = plot->graph(i);
        if (!graph)
            continue;

        graph->addData(times, datas[i]); // 添加数据到曲线

        // 更新最小和最大值
        if(min > datas[i])
        {
            min = datas[i];
        }
        if(max < datas[i])
        {
            max = datas[i];
        }

        // 更新时间范围
        if(mMaxKey < times)
        {
            mMaxKey = times;
            if(mMaxKey >= xRange.upper)
            {
                mMaxKey = xRange.upper + 60;
                if(mMaxKey - xRange.lower > 600) // X 轴范围是10分钟
                {
                    xRange.lower = mMaxKey - 600;
                }
                xRange.upper = mMaxKey;
                plot->xAxis->setRange(xRange);
            }
        }

    }

    // 循环遍历每条曲线
    for (int i = 0; i < datas.size(); ++i)
    {
        QString peaks;
        // 检查曲线是否存在
        auto graph = plot->graph(i);
        if (!graph)
            continue;

        auto data = graph->data();
        if (data->size() > 0) // 确保曲线上有数据点
        {
            double peakValue = std::numeric_limits<double>::min();

            // 使用迭代器遍历曲线上的每个数据点，找到最大的 y 值作为峰值
            for (auto it = data->begin(); it != data->end(); ++it)
            {
                double yValue = it->value;
                if (yValue > peakValue)
                {
                    peakValue = yValue;
                }
            }

            peaks += QString("Curve%1: %2\n").arg(i + 1).arg(peakValue);
        }
    }


    // 更新 Y 轴范围
    if(isEmpty)
    {
        y1Range = QCPRange(min - 10, max + 10);
        isEmpty = false;
    }
    else
    {
        if(min < y1Range.lower)
        {
            y1Range.lower = min;
        }
        if(max > y1Range.upper)
        {
            y1Range.upper = max;
        }
    }

    plot->yAxis->setRange(y1Range);
    plot->replot();
}


void dataPlotForm::initWidget()
{
    plot = ui->widget;
    auto now = QDateTime::currentSecsSinceEpoch() - 30;
    auto max = now + 60; //
    mMaxKey = max;
    isEmpty = true;

    QSharedPointer<QCPAxisTickerDateTime> dateTicker(new QCPAxisTickerDateTime);
    dateTicker->setDateTimeFormat("hh:mm:ss");
    dateTicker->setTickStepStrategy(QCPAxisTicker::tssMeetTickCount );  //显示优先
    plot->xAxis->setTicker(dateTicker);
    plot->xAxis->setRange(now, max);

    xRange = plot->xAxis->range();
    y1Range = QCPRange(0,10);
    plot->yAxis->setRange(y1Range);
    plot->yAxis->ticker()->setTickStepStrategy(QCPAxisTicker::tssMeetTickCount);

    plot->xAxis->setTickLabelFont(QFont(QFont().family(), 10));  //设置坐标轴上数值的字体大小
    plot->yAxis->setTickLabelFont(QFont(QFont().family(), 10));

    plot->legend->setVisible(false);    //图例不显示

    QPen pen(QColor(0,0,255), 1, Qt::DotLine);
    plot->yAxis->grid()->setPen(pen);           //y轴网格线为蓝色 点线

    QList<QColor> colors = {QColor("#f01080")
                            ,QColor("#f08080")
                            ,QColor("#101080")
                            ,QColor("#10f080")
                            ,QColor("#1010f0")
                            ,QColor("#1080f0")};
    for(int i = 0; i < 6; ++i) //添加6条曲线
    {
        auto graph = plot->addGraph();
        graph->setPen(QPen(colors[i]));
    }
}



void dataPlotForm::savePlotImage()
{
    QString fileName = QFileDialog::getSaveFileName(this, tr("Save Image"), "", tr("Images (*.png *.jpg *.bmp)"));
    if (fileName.isEmpty())
        return;

    if (!plot->savePng(fileName))
    {
        QMessageBox::critical(this, tr("Error"), tr("Failed to save image!"));
    }
}



void dataPlotForm::mouseWheelEvent(QWheelEvent *event)
{
    if (plot->xAxis->selectedParts().testFlag(QCPAxis::spAxis))
    {
        // 如果鼠标指向 X 轴，不进行放大/缩小
        return;
    }

    double factor = 1.1; // 放大/缩小的因子
    if(event->angleDelta().y() > 0) // 滚轮向上，放大
    {
        y1Range.upper /= factor;
        y1Range.lower /= factor;
    }
    else // 滚轮向下，缩小
    {
        y1Range.upper *= factor;
        y1Range.lower *= factor;
    }

    // 设置新的 Y 轴范围并重新绘制图形
    plot->yAxis->setRange(y1Range);
    plot->replot();

}


void dataPlotForm::updatePlot()
{

    plot->clearGraphs();

    // 重新初始化
    initWidget();

}

void dataPlotForm::showPlotAndPeaksDialog()
{
    // 创建对话框
    QDialog* dialog = new QDialog();
    dialog->setWindowTitle("数据预处理");

    // 创建布局管理器
    QVBoxLayout* layout = new QVBoxLayout(dialog);

    // 截取 plot 的截图并转换为 QPixmap
    QPixmap plotPixmap(plot->size());
    plot->render(&plotPixmap);

    QLabel* plotLabel = new QLabel();
    plotLabel->setPixmap(plotPixmap);
    layout->addWidget(plotLabel);

    // 显示 peaks 的文本
    QLabel* peaksLabel = new QLabel();
    QString peaksText = "各通道弱磁信号峰值：" + peaks; // 添加前缀文本
    peaksLabel->setText(peaksText);
    layout->addWidget(peaksLabel);

    // 设置对话框布局
    dialog->setLayout(layout);

    // 设置对话框大小策略为自适应内容
    dialog->setSizePolicy(QSizePolicy::Minimum, QSizePolicy::Minimum);

    // 显示对话框
    dialog->exec();

    // 释放资源
    delete dialog;
}

