#ifndef DATAPLOTFORM_H
#define DATAPLOTFORM_H


#include <QWidget>
#include <QTimer>
#include <QDateTime>
#include "qcustomplot/qcustomplot.h"
#include <QPixmap>

namespace Ui {
class dataPlotForm;
}



class dataPlotForm : public QWidget
{
    Q_OBJECT

public:
    explicit dataPlotForm(QWidget *parent = nullptr);
    ~dataPlotForm();

    void addCurveData(QList<double> datas, QList<bool> channelEnabled); //添加6条曲线的数据，数组长度需要为6

    void showPeakValuesDialog();
    // // 清除绘图区域
    // void clearPlot();
    // 保存绘图区域的图像
    void savePlotImage();

    void updatePlot();
    void showPlotAndPeaksDialog();

signals:
    void peakValuesReady(const QString &peaks);

private slots:
    void mouseWheelEvent(QWheelEvent *event); // 声明滚轮事件处理函数


private:
    void initWidget(); //初始化曲线页面

    Ui::dataPlotForm *ui;
    QCustomPlot *plot;

    QCPRange y1Range;
    QCPRange xRange;
    double mMaxKey; //曲线横坐标的最大值，用于判断曲线范围是否需要移动。当最大坐标到x轴范围最右时，自动设置当前范围+1小时
    bool isEmpty; //曲线无数据

    QTimer *plotTimer; // 定时器用于定时更新绘图
    QString peaks; // 声明 peaks 变量作为类的成员变量


};

#endif // DATAPLOTFORM_H
