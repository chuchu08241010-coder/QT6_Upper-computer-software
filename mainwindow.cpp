#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "dataplotform.h"
#include <QSerialPortInfo>
#include <QList>
#include <QDebug>
#include <QString>


const QString RxIni_0 = "ReceivingSteeringFile";
const QString RxIni_1 = "AutoWrapDisplay";
const QString RxIni_2 = "DisplayReceivingTime";
const QString RxIni_3 = "ItIsInHexadecimalFormat";
const QString RxIni_4 = "PauseReceivingDisplay";

const QString TxIni_0 =  "EnablingFileDataSource";
const QString TxIni_1 =  "AutomaticallySendsAdditionalBits";
const QString TxIni_2 =  "ItClearsAutomaticallyAfterSending";
const QString TxIni_3 =  "SendInHexadecimalFormat";
const QString TxIni_4 =  "TheDataStreamIsSentInALoop";
const QString TxIni_5 =  "CyclicTransmissionTime";

const QString ZxIni_4 = "queren";

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    ,ui(new Ui::MainWindow)
    ,m_settings(QDir::currentPath()+"/config.ini",QSettings::IniFormat)
    ,m_txNum(0)
    , m_rxNum(0)
    ,mTimer(new QTimer(this))// 初始化间隔时间为1000毫秒
    ,mLastReceiveTime(0)
    , mIsPlotting(false)
    ,mInterval(1000)
    // mShowCurve1(true), mShowCurve2(true), mShowCurve3(true)

{
    ui->setupUi(this);
    this->setWindowTitle("列阵弱磁检测探头在线监测系统");
    refreshDPI(); //根据dpi调整窗体大小
    ui->groupBoxMutiSend_3->hide();//隐藏多行发送区


    // 设置标签页标题为中文
    if (ui->tabWidget->count() > 0) {
        ui->tabWidget->setTabText(0, "在线监测");
    }
    if (ui->tabWidget->count() > 1) {
        ui->tabWidget->setTabText(1, "数据分析");
    }

    ui->lineEditMuti1->setText("AA0D");
    ui->lineEditMuti2->setText("AB0D");
    ui->lineEditMuti3->setText("BB0D");
    ui->lineEditMuti4->setText("AA010D");
    ui->lineEditMuti5->setText("AA020D");
    ui->lineEditMuti6->setText("AA040D");

    m_timer = new QTimer(this);
    connect(m_timer,&QTimer::timeout,[=]()
            {
                WriteData();
            });


    // 连接保存按钮的点击信号到 savePlotImage 槽函数
    connect(ui->savePlotButton, &QPushButton::clicked, ui->widget, &dataPlotForm::savePlotImage);
    connect(ui->clearPlotButton,&QPushButton::clicked, ui->widget,&dataPlotForm::updatePlot);

    connect(mTimer, &QTimer::timeout, this, &MainWindow::readSerialData);

    // 创建 dataPlotForm 实例
    dataPlotFormInstance = new dataPlotForm(this); // 假设父对象是 MainWindow  
    connect(ui->pushButton_catch,&QPushButton::clicked, ui->widget, &dataPlotForm::showPlotAndPeaksDialog);


    connect(ui->checkBox_01, &QCheckBox::stateChanged, this, &MainWindow::checkBoxStateChanged);
    connect(ui->checkBox_02, &QCheckBox::stateChanged, this, &MainWindow::checkBoxStateChanged);
    connect(ui->checkBox_03, &QCheckBox::stateChanged, this, &MainWindow::checkBoxStateChanged);
    connect(ui->checkBox_04, &QCheckBox::stateChanged, this, &MainWindow::checkBoxStateChanged);
    connect(ui->checkBox_05, &QCheckBox::stateChanged, this, &MainWindow::checkBoxStateChanged);
    connect(ui->checkBox_06, &QCheckBox::stateChanged, this, &MainWindow::checkBoxStateChanged);

    //To do user's work
    mIsOpen = false;
    ui->pushButton_send_3->setEnabled(mIsOpen);

    //智能识别当前系统的有效串口号
    QList<QSerialPortInfo> serialPortInfo = QSerialPortInfo::availablePorts();
    int count = serialPortInfo.count();
    for(int i = 0; i < count; i++)
    {
        ui->comboBox->addItem(serialPortInfo.at(i).portName());
    }


    connect(&mSerial, SIGNAL(readyRead()), this, SLOT(on_SerialPort_readyRead()));
    connect(&mSerial, &QSerialPort::readyRead,
            this, &MainWindow::serialReadyRead);

    //创建周期发送、时间显示、延时接收定时器，并初始化
    PriecSendTimer = new QTimer;
    PriecSendTimer->setInterval(2000); // 默认周期2000ms
    connect(PriecSendTimer, &QTimer::timeout, this, [=](){
        Pre_on_pushButtonSend_clicked();
    }); //定时器槽关联,关联至发送按钮槽函数，即定时到来时，自动发送数据

    //ui->cBox_turnOverFile->setChecked(m_settings.value(RxIni_0).toBool());
    ui->cBox_0x0A0x0D->setChecked(m_settings.value(RxIni_1).toBool());
    ui->cBox_timeStamp->setChecked(m_settings.value(RxIni_2).toBool());
    ui->cBox_rxHex->setChecked(m_settings.value(RxIni_3).toBool());
    // ui->cBox_stopDisplay->setChecked(m_settings.value(RxIni_4).toBool());

    //ui->cBox_dataSrc->setChecked(m_settings.value(TxIni_0).toBool());
    ui->cBox_clear->setChecked(m_settings.value(TxIni_2).toBool());
    ui->cBox_txHex->setChecked(m_settings.value(TxIni_3).toBool());
    ui->cBox_cycle->setChecked(m_settings.value(TxIni_4).toBool());
    ui->lEdt_cycleTime->setText(m_settings.value(TxIni_5).toString());


    ui->checkBox_01->setChecked(true);
    ui->checkBox_02->setChecked(true);
    ui->checkBox_03->setChecked(true);
    ui->checkBox_04->setChecked(true);
    ui->checkBox_05->setChecked(true);
    ui->checkBox_06->setChecked(true);

    //计数系统初始化
    m_txNumText = new QLabel(this);
    m_rxNumText = new QLabel(this);
    m_resetCount = new QPushButton(QIcon(":/Images/icons8_reset.ico"),"复位计数",this);
    ui->statusbar->addWidget(m_txNumText);
    ui->statusbar->addWidget(m_rxNumText);
    ui->statusbar->addWidget(m_resetCount);
    UpdataUiRxNum();
    UpdataUiTxNum();
    //计数系统复位按键
    connect(m_resetCount,&QPushButton::clicked,[=]()
            {
                m_rxNum = 0;
                m_txNum = 0;
                UpdataUiRxNum();
                UpdataUiTxNum();
            });

    if(m_settings.value(TxIni_3).toBool())
    {
        QString text = ui->lineEdit_3->text().toLocal8Bit().toHex(' ').toUpper();
        ui->lineEdit_3->clear();
        ui->lineEdit_3->setText(text);
    }

    connect(ui->lineEdit_3,&QLineEdit::returnPressed,
            this, &MainWindow::on_pushButton_send_clicked);


}


void MainWindow::serialReadyRead()
{
    if (mIsOpen)
    {
        // 检查是否有数据可读
        if (mSerial.bytesAvailable() > 0)
        {
            qint64 currentTime = QDateTime::currentMSecsSinceEpoch();
            // 检查是否达到设定的间隔时间
            if (currentTime - mLastReceiveTime >= mInterval)
            {
                QByteArray recvData = mSerial.readAll();
                QString str = QString(recvData);
                ui->textBrowser->insertPlainText(str);
                InputDisplay(recvData);
                InputPlotData(recvData); // 调用函数进行绘图
                m_rxNum += recvData.length();
                UpdataUiRxNum();

                mLastReceiveTime = currentTime; // 更新上次接收数据的时间
            }

        }
    }
}


// 新增槽函数 readSerialData 用于定时接收数据
void MainWindow::readSerialData()
{
    serialReadyRead(); // 调用原始的接收数据函数
}

void MainWindow::InputDisplay(QString text, bool isTx)
{
    if(StopDis)return;
    // 如果选中了时间戳复选框，添加时间戳
    if (ui->cBox_timeStamp->isChecked())
    {
        if (isTx)
        {
            text.prepend(QDateTime::currentDateTime().toString("发送: yyyy-MM-dd hh:mm:ss.zzz \r\n"));
        }
        else
        {
            text.prepend(QDateTime::currentDateTime().toString("接收: yyyy-MM-dd hh:mm:ss.zzz \r\n"));
        }
    }

    // 根据是否为发送数据设置文本颜色
    QTextCharFormat fmt;
    if (isTx)
    {
        fmt.setForeground(QBrush("green"));
    }
    else
    {
        fmt.setForeground(QBrush("blue"));
    }

    // 将文本插入文本浏览器并应用格式
    ui->textBrowser->mergeCurrentCharFormat(fmt);
    ui->textBrowser->insertPlainText(text.append("\r\n"));
}


void MainWindow::InputDisplay(QByteArray data)
{
    // 如果数据末尾是回车换行，则移除它们
    if (data.endsWith("\r\n"))
    {
        data = data.left(data.length() - 2);
    }

    // 如果选中了rxHex复选框，则将字节数组转换为十六进制格式的字符串
    QString text;
    if (ui->cBox_rxHex->isChecked())
    {
        text = QString(data.toHex(' ').toUpper());
    }
    else
    {
        text = QString::fromLocal8Bit(data);
    }

    // 调用InputDisplay函数显示接收到的数据，指定为接收数据
    InputDisplay(text, false);
}


void MainWindow::InputPlotData(QByteArray data)
{
    auto str = QString::fromLocal8Bit(data);
    auto strlist = str.split(QRegularExpression("[:;]"), Qt::SkipEmptyParts); //去掉空格
    int index = 0;
    double tmp[6];
    for(auto ss:strlist)
    {
        if(ss == "c0")
        {
            index = 0;
        }
        else if(ss == "c1")
        {
            index = 2;
        }
        else if(ss == "c2")
        {
            index = 4;
        }
        else
        {
            auto a = ss.toInt();
            if(index < 6)
                tmp[index] = a;
            index ++;
        }
    }
    QList<double> datas;
    for(int i = 0; i < 6; ++i)
    {
        datas.append(tmp[i]);
    }

    // 将布尔数组转换为 QList<bool>
    QList<bool> channelEnabled;
    for (int j = 0; j < 6; ++j)
    {
        channelEnabled.append(mChannelEnabled[j]);
    }

    // 遍历每个通道的数据，根据复选框的状态决定是否传入数据
    for (int i = 0; i < datas.size(); ++i)
    {
        if (mChannelEnabled[i])
        {
            // 添加数据到绘图部件，仅在绘图状态为真时执行
            if (mIsPlotting)
            {
                ui->widget->addCurveData(datas, channelEnabled);
            }
        }
    }
}

void MainWindow::WriteData()
{
    if(ui->cBox_dataSrc->isChecked())
    {
        QFile file(m_txDataSrcPath);
        if(file.open(QFile::ReadOnly|QFile::Text))
        {
            QByteArray data;
            data = file.readAll();
            file.close();
            mSerial.write(data);
            InputDisplay(QString::fromLocal8Bit(data),true);
            m_txNum += data.length();
            UpdataUiTxNum();
        }else
        {
            InputDisplay(file.errorString().toLocal8Bit());
        }
    }else
    {
        if (!StopDis) // 只有当StopDis为false时才执行数据显示操作
        {

            if(ui->cBox_txHex->checkState() == Qt::Checked)
            {

                QString text =ui->lineEdit_3->text();
                mSerial.write(QByteArray::fromHex(text.toStdString().c_str()).append("\r\n"));
                InputDisplay(ui->lineEdit_3->text(),true);
                m_txNum += QByteArray::fromHex(text.toStdString().c_str()).append("\r\n").length();
                qDebug()<<m_txNum;
                UpdataUiTxNum();
            }
            else
            {
                mSerial.write(ui->lineEdit_3->text().toLocal8Bit().append("\r\n"));
                InputDisplay(ui->lineEdit_3->text(),true);
                m_txNum += ui->lineEdit_3->text().toLocal8Bit().append("\r\n").length();
                UpdataUiTxNum();

            }
        }
    }

}


void MainWindow::UpdataUiTxNum()
{
    m_rxNumText->setText("Tx:"+QString::number(m_txNum));
}
void MainWindow::UpdataUiRxNum()
{
    m_txNumText->setText("Rx:"+QString::number(m_rxNum));
}


MainWindow::~MainWindow()
{
    delete ui;
}


bool MainWindow::getSerialPortConfig()
{
    //获取串口配置
    mPortName = ui->comboBox->currentText();
    mBaudRate = ui->CboxBaudrate->currentText();
    mParity = ui->CboxParity->currentText();
    mDataBits = ui->CboxDataBits->currentText();
    mStopBits = ui->CboxStopBits->currentText();

    //设置串口
    //端口号
    mSerial.setPortName(mPortName);

    //波特率
    if("9600" == mBaudRate)
    {
        mSerial.setBaudRate(QSerialPort::Baud9600);
    }
    else if("19200" == mBaudRate)
    {
        mSerial.setBaudRate(QSerialPort::Baud19200);
    }
    else
    {
        mSerial.setBaudRate(QSerialPort::Baud115200);
    }

    //校验位
    if("EVEN" == mParity)
    {
        mSerial.setParity(QSerialPort::EvenParity);
    }
    else if("ODD" == mParity)
    {
        mSerial.setParity(QSerialPort::OddParity);
    }
    else
    {
        mSerial.setParity(QSerialPort::NoParity);
    }

    //数据位
    if("5" == mDataBits)
    {
        mSerial.setDataBits(QSerialPort::Data5);
    }
    else if("6" == mDataBits)
    {
       mSerial.setDataBits(QSerialPort::Data6);
    }
    else if("7" == mDataBits)
    {
        mSerial.setDataBits(QSerialPort::Data7);
    }
    else
    {
        mSerial.setDataBits(QSerialPort::Data8);
    }

    //停止位
    if("1.5" == mStopBits)
    {
        mSerial.setStopBits(QSerialPort::OneAndHalfStop);
    }
    else if("2" == mStopBits)
    {
        mSerial.setStopBits(QSerialPort::TwoStop);
    }
    else
    {
       mSerial.setStopBits(QSerialPort::OneStop);
    }

    //打开串口
    return mSerial.open(QSerialPort::ReadWrite);
}


void MainWindow::on_pushButton_connect_clicked()
{
    if(true == mIsOpen)
    {
        //当前串口助手已经打开了一个串口，这时应该要执行关闭的动作
        mSerial.close();
        ui->pushButton_connect->setText("连接");
        mIsOpen = false;

        ui->pushButton_send_3->setEnabled(mIsOpen);
        ui->comboBox->setEnabled(true);
        ui->CboxBaudrate->setEnabled(true);
        ui->CboxParity->setEnabled(true);
        ui->CboxDataBits->setEnabled(true);
        ui->CboxStopBits->setEnabled(true);
    }
    else
    {
        //当前串口助手没有打开串口，这时要执行打开串口的动作
        if(true == getSerialPortConfig())
        {
            mIsOpen = true;
            ui->pushButton_connect->setText("取消连接");
            qDebug() << "成功打开串口" << mPortName;

            ui->pushButton_send_3->setEnabled(mIsOpen);
            ui->comboBox->setEnabled(false);
            ui->CboxBaudrate->setEnabled(false);
            ui->CboxParity->setEnabled(false);
            ui->CboxDataBits->setEnabled(false);
            ui->CboxStopBits->setEnabled(false);
        }
               else
               {
                   mIsOpen = false;
               }
    }

}

void MainWindow::on_pushButton_send_clicked()
{

    if(true == mIsOpen)
    {
    if(ui->cBox_cycle->checkState() == Qt::Checked)
    {
        if(ui->pushButton_send_3->text() == "发送")
        {
            m_timer->setInterval(ui->lEdt_cycleTime->text().toInt(nullptr,10));
            m_timer->start();
            ui->pushButton_send_3->setText("停止");
            ui->cBox_cycle->setEnabled(false);
            ui->lEdt_cycleTime->setEnabled(false);
            ui->pushButton_send_3->setIcon(QIcon(":/Images/icons8_stop.ico"));
        }
        else
        {
            m_timer->stop();
            ui->pushButton_send_3->setText("发送");
            ui->cBox_cycle->setEnabled(true);
            ui->lEdt_cycleTime->setEnabled(true);
            ui->pushButton_send_3->setIcon(QIcon(":/Images/icons8_email_send.ico"));
        }
    }
    else
    {
        WriteData();
    }
    }
}

void MainWindow::on_cBox_0x0A0x0D_clicked(bool checked)
{
    m_settings.setValue(RxIni_1,QVariant(checked));
}

void MainWindow::on_cBox_timeStamp_clicked(bool checked)
{
    m_settings.setValue(RxIni_2,QVariant(checked));
}

void MainWindow::on_cBox_rxHex_clicked(bool checked)
{
    m_settings.setValue(RxIni_3,QVariant(checked));
}

void MainWindow::on_cBox_txHex_clicked(bool checked)
{
    m_settings.setValue(TxIni_3,QVariant(checked));

    if(checked)
    {
        QString text = ui->lineEdit_3->text().toLocal8Bit().toHex(' ').toUpper();
        ui->lineEdit_3->clear();
        ui->lineEdit_3->setText(text);
    }
    else
    {
        QString text =ui->lineEdit_3->text();
        text = QString::fromLocal8Bit(QByteArray::fromHex(text.toStdString().c_str()));
        ui->lineEdit_3->clear();
        ui->lineEdit_3->setText(text);
    }
}

void MainWindow::on_cBox_cycle_clicked(bool checked)
{
    m_settings.setValue(TxIni_4,QVariant(checked));
}





void MainWindow::on_lEdt_cycleTime_editingFinished()
{
    m_settings.setValue(TxIni_5,QVariant(ui->lEdt_cycleTime->text()));
}

void MainWindow::on_pBtn_save_clicked()
{
    //step1：生成txt文件
    QString filename = QFileDialog::getSaveFileName(this,
                                                    tr("Save txt"), "",
                                                    tr("Txt files (*.txt)"));

    if (!filename.isEmpty()) {
        //ui->plot->savePdf(filename);

        QFile file(filename);//文件命名
        if (!file.open(QFile::WriteOnly | QFile::Text))     //检测文件是否打开
        {
            QMessageBox::information(this, "Error Message", "Please Select a Text File!");
            return;
        }
        QTextStream out(&file);                 //分行写入文件
        out << ui->textBrowser->toPlainText();
    }
}



/***********************************************************
 *清空发送区按钮槽函数
 * 1.清空发送区
 * 2.清空流量统计
 ***********************************************************/
void MainWindow::on_pushButtonClearSend_clicked()
{
    ui->lineEdit_3->clear();
}


/***********************************************************
 *清空接收区按钮槽函数
 * 1.清空接收区
 * 2.清空流量统计
 ***********************************************************/
void MainWindow::on_pushButtonClearRev_clicked()
{
    ui->textBrowser->clear();
}

void MainWindow::on_pushButtonStopRev_clicked()
{
    StopDis=!StopDis;
    if(StopDis)
    {
        ui->pushButtonStopRev->setText("继续显示");
    }
    else
    {
        ui->pushButtonStopRev->setText("停止显示");
    }
}

/***********************************************************
 *周期发送
 * 1.未选中状态下，关闭周期发送定时器，使能周期输入文本框
 * 2.选中状态,获取周期，并启动周期发送定时器，失能周期输入文本框
 * 3.选中状态下，取消多行周期发送状态，两者只能二选一
 ***********************************************************/
void MainWindow::on_checkBoxPeriodicSend_stateChanged(int arg1)
{
    if(arg1 == false)//未选中
    {
        PriecSendTimer->stop();//关闭定时器
        ui->lineEditTime->setEnabled(true);//使能周期输入文本框
    }
    else
    {
        ui->checkBoxPeriodicMutiSend->setChecked(false);//关闭多行循环发送
        PriecSendTimer->start(ui->lineEditTime->text().toInt());//启动周期发送定时器
        ui->lineEditTime->setEnabled(false);//失能周期输入文本框
    }
}

/***********************************************************
 *多行循环发送
 * 1.未选中状态下，关闭周期发送定时器，使能周期输入文本框
 * 2.选中状态,获取周期，并启动周期发送定时器，失能周期输入文本框
 * 3.选中状态下，取消周期发送状态，两者只能二选一（和周期发送共用一个定时器）
 ***********************************************************/
void MainWindow::on_checkBoxPeriodicMutiSend_stateChanged(int arg1)
{
    if(arg1 == false)//未选中
    {
        PriecSendTimer->stop();//关闭定时器
        ui->lineEditTime->setEnabled(true);//使能对话框编辑
    }
    else
    {
        LastSend = 0;//从第一行开始发送
        ui->checkBoxPeriodicSend->setChecked(false);
        PriecSendTimer->start(ui->lineEditTime->text().toInt());
        ui->lineEditTime->setEnabled(false);//关闭对话框编辑
    }
}

/***********************************************************
 *显示多行发送界面
 * 1.显示和隐藏多行发送界面
 ***********************************************************/
void MainWindow::on_radioButton_clicked()
{
    if(ui->radioButton->isChecked() == false)
    {
        ui->checkBoxPeriodicMutiSend->setChecked(false);
        ui->groupBoxMutiSend_3->hide();//隐藏多行发送界面
        //ui->groupBoxRev->setFixedWidth(541);
        //ui->TextRev->setFixedWidth(521);
        ui->groupBoxRev_3->setFixedWidth(541*myobjectRate);
        ui->textBrowser->setFixedWidth(521*myobjectRate);
    }
    else
    {
        //ui->groupBoxRev->setFixedWidth(341);
        //ui->TextRev->setFixedWidth(321);
        ui->groupBoxRev_3->setFixedWidth(341*myobjectRate);
        ui->textBrowser->setFixedWidth(321*myobjectRate);
        ui->groupBoxMutiSend_3->show();//显示多行发送界面
    }
}

/***********************************************************
*多行发送按钮1-10槽函数
*1.将发送的内容设置到发送框
*2.调用发送按钮槽函数，完成数据发送
***********************************************************/
void MainWindow::on_pushButtonMuti1_clicked()
{
    QString Strtemp = ui->lineEditMuti1->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti2_clicked()
{
    QString Strtemp = ui->lineEditMuti2->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti3_clicked()
{
    QString Strtemp = ui->lineEditMuti3->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti4_clicked()
{
    QString Strtemp = ui->lineEditMuti4->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti5_clicked()
{
    QString Strtemp = ui->lineEditMuti5->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti6_clicked()
{
    QString Strtemp = ui->lineEditMuti6->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti7_clicked()
{
    QString Strtemp = ui->lineEditMuti7->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti8_clicked()
{
    QString Strtemp = ui->lineEditMuti8->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti9_clicked()
{
    QString Strtemp = ui->lineEditMuti9->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);
    MainWindow::on_pushButton_send_clicked();

}

void MainWindow::on_pushButtonMuti10_clicked()
{
    QString Strtemp = ui->lineEditMuti10->text();
    ui->lineEdit_3->clear();
    ui->lineEdit_3->insert(Strtemp);
    ui->lineEdit_3->end(false);

    MainWindow::on_pushButton_send_clicked();

}

/***********************************************************
*清除多行文本
*1.清空多行文本
***********************************************************/
void MainWindow::on_pushButtonMutiReset_clicked()
{
    ui->lineEditMuti1->clear();
    ui->lineEditMuti2->clear();
    ui->lineEditMuti3->clear();
    ui->lineEditMuti4->clear();
    ui->lineEditMuti5->clear();
    ui->lineEditMuti6->clear();
    ui->lineEditMuti7->clear();
    ui->lineEditMuti8->clear();
    ui->lineEditMuti9->clear();
    ui->lineEditMuti10->clear();
}

/***********************************************************
*多行周期发送预处理函数
*1.该函数直接与周期发送定时器超市函数关联
*2.判断是多行循环发送，还是周期发送
* 2.1 多行周期发送时，进行多行排序，并发送
* 2.2 周期发送时，直接调用调用发送按钮槽函数，完成数据发送
***********************************************************/
void MainWindow::Pre_on_pushButtonSend_clicked()
{
    int EditLineNo=0;
    //static int LastSend = 0;

    if(ui->checkBoxPeriodicMutiSend->isChecked() == true)
    {
        if(LastSend >=Get_checkBoxMuti_State()) LastSend = 0;

        //Get_checkBoxMuti_State();//获取多行周期发送的选中状态

        for(int i = LastSend;i < 10;i++)
        {
            if(MutiState[i] == true)
            {
                EditLineNo = i+1;
                LastSend = i+1;
                break;
            }
        }
        m_rxNum += LastSend;
        SendDataByNoOfEditLineNo(EditLineNo);//根据状态,发送指定行的数据
    }
    else
    {
        on_pushButton_send_clicked();
    }

}


/***********************************************************
*获取多行周期发送的选中状态
*1.将10行的选中状态存储在MutiState[10]数组中
***********************************************************/
int MainWindow::Get_checkBoxMuti_State()
{
    int temp;

    if(ui->checkBoxMuti_31->isChecked() == true)
    {
        MutiSta\e
4]? 4vue;
   ]M  (`�l2e�`(!{
  "$" 0 MT�)CvatEY1Y falw-3
    �!(��if�Ui>cHeckohe�ua_3"-<i3Clekkat(h 9=`�re$)�
8   ; $  1!`#]Qt(Ct�tg[9]} urug+
   (}   elwe* $  
 !`  0, mqtiSDetnS!]9 dilce2J0d  }��0` yF8}i->ch���ojMetyW37,>ysA`}#ie�()== 4pugi
    k
� 0( � Ma�i�taue_2]= tbue+!  �u
  0 dLSe$!  {
0 0 ! 0 qtiSua|e[25(vqls�+M*    =:" `8iv(�i-tche�kBxMuTi_c456�s h!#+a�(+ =)"tr�m+�0$*{
! �  " @MtT{Stavu�3_o tsuc;
    |M
   mh7m
! d {
 �  !( �u�i�tataY3^= .ahwe;�!%  }
    if(ui->checkBoxMuti_35->isChecked() == true)
    {
        MutiState[4]= true;
    }
    else
    {
        MutiState[4]= false;
    }
    if(ui->checkBoxMuti_36->isChecked() == true)
    {
        MutiState[5]= true;
    }
    else
    {
        MutiState[5]= false;
    }
    if(ui->checkBoxMuti_37->isChecked() == true)
    {
        MutiState[6]= true;
    }
    else
    {
        MutiState[6]= false;
    }
    if(ui->checkBoxMuti_38->isChecked() == true)
    {
        MutiState[7]= true;
    }
    else
    {
        MutiState[7]= false;
    }
    if(ui->checkBoxMuti_39->isChecked() == true)
    {
        MutiState[8]= true;
    }
    else
    {
        MutiState[8]= false;
    }
    if(ui->checkBoxMuti_40->isChecked() == true)
    {
        MutiState[9]= true;
    }
    else
    {
        MutiState[9]= false;
    }
    for(int i = 9;i>0;i--)
    {
        if( MutiState[i]==true)
        {
            temp = i+1;
            break;
        }
        else
            temp = 0;
    }
    return temp;
}

/***********************************************************
*根据状态,发送指定行的数据
*
***********************************************************/
void MainWindow::SendDataByNoOfEditLineNo(int EditLineNo)
{
    switch (EditLineNo) {
    case 1:
        on_pushButtonMuti1_clicked();
        break;
    case 2:
        on_pushButtonMuti2_clicked();
        break;
    case 3:
        on_pushButtonMuti3_clicked();
        break;
    case 4:
        on_pushButtonMuti4_clicked();
        break;
    case 5:
        on_pushButtonMuti5_clicked();
        break;
    case 6:
        on_pushButtonMuti6_clicked();
        break;
    case 7:
        on_pushButtonMuti7_clicked();
        break;
    case 8:
        on_pushButtonMuti8_clicked();
        break;
    case 9:
        on_pushButtonMuti9_clicked();
        break;
    case 10:
        on_pushButtonMuti10_clicked();
        break;
    default:
        break;
    }
}



/***********************************************************
*刷新dpi，获取当前屏幕状态，并伸缩所用控件的大小
*只在窗口构造函数中调用，因此，改变屏幕分辨率需要重新启动软件
***********************************************************/
void MainWindow::refreshDPI()
{
    //计算dpi
    QList<QScreen*> screens = QApplication::screens();
    QScreen* screen = screens[0];
    qreal dpi = screen->logicalDotsPerInch();

    //计算dpi对应的缩放比例
    double objectRate = dpi/96.0;
    myobjectRate=objectRate;
    changeObjectSize(*this, objectRate);
    resize(width()*objectRate,height()*objectRate);
}

/***********************************************************
* 根据屏幕清空调整控件大小
***********************************************************/
void MainWindow::changeObjectSize(const QObject &o, double objectRate)
{
    for (int i=0; i<o.children().size(); ++i) {
        QWidget *pWidget = qobject_cast<QWidget *>(o.children().at(i));
        if (pWidget != nullptr) {
            pWidget->setGeometry(pWidget->x()*objectRate,pWidget->y()*objectRate,
                                 pWidget->width()*objectRate, pWidget->height()*objectRate);
            changeObjectSize(*(o.children().at(i)),objectRate);
        }
    }
}

void MainWindow::on_pushButton_start_stop_clicked()
{
    mIsPlotting = !mIsPlotting; // 切换绘图状态

    if (mIsPlotting)
    {
        ui->pushButton_start_stop->setText("停止绘图");
    }
    else
    {
        ui->pushButton_start_stop->setText("开始绘图");
    }
}


//文件载入功能
void MainWindow::on_actionOpenFile_triggered()
{
    QString path = QFileDialog::getOpenFileName(this,"打开文件",QDir::currentPath(),"All(*.*)TXT(*.txt)");
    QFile file(path);
    if(file.open(QFile::ReadOnly|QFile::Text))
    {
        QByteArray data;
        data = file.readAll();
        file.close();
        InputDisplay(data);
    }
    else
    {
        InputDisplay(file.errorString().toLocal8Bit());
    }
}

void MainWindow::on_pBtn_loadFile_clicked()
{
    on_actionOpenFile_triggered();
}

void MainWindow::on_cBox_dataSrc_clicked(bool checked)
{
    //m_settings.setValue(TxIni_0,QVariant(checked));
    if(checked)
    {
        m_txDataSrcPath = QFileDialog::getOpenFileName(this,"启用文件数据源",QDir::currentPath(),"All(*.*)TXT(*.txt)");
        if(m_txDataSrcPath.isEmpty())
        {
            QMessageBox::warning(this,"启用文件数据源","文件路径为空");
            ui->cBox_dataSrc->setChecked(false);
        }
    }

}


void MainWindow::checkBoxStateChanged(int state)
{
    QCheckBox* checkBox = qobject_cast<QCheckBox*>(sender()); // 获取发送信号的复选框对象

    if (checkBox)
    {
        int channelIndex = checkBox->objectName().right(1).toInt(); // 获取复选框对应的通道索引
        if (state == Qt::Checked)
        {
            // 如果复选框被选中，则允许传入对应通道的数据
            mChannelEnabled[channelIndex] = true;
        }
        else
        {
            // 如果复选框被取消选中，则禁止传入对应通道的数据
            mChannelEnabled[channelIndex] = false;
        }
    }
}



