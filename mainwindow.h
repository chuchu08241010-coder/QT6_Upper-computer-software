#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QSerialPort>
#include <QSerialPortInfo>
#include "qcustomplot.h"
#include "dataplotform.h"
#include <QMetaEnum>
#include <QDebug>
#include <QDateTime>
#include <QFile>
#include <QDate>
#include <QSettings>
#include <QDir>
#include <QTimer>
#include <QMessageBox>
#include <QFileDialog>
#include <QPixmap>
#include <QLabel>
#include <QPushButton>
#include <QFileDialog>
#include <QTextCharFormat>
#include <QIcon>
#include <QListWidgetItem>
#include <QSize>
#include <QLineEdit>
#include <QTextCursor>
#include <QScreen>
#include <QTabWidget>
#include <QRegularExpression>
#include "dataplotform.h" // 如果需要的话，包含 dataPlotForm.h 头文件


QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

    // void InputDisplay(QString text,bool isData = false,bool isTx=false);
    void InputDisplay(QString text, bool isTx);
    void InputDisplay(QByteArray data);
    void InputPlotData(QByteArray data); //添加曲线数据
    void WriteData();
    void UpdataUiTxNum();
    void UpdataUiRxNum();

    void checkBoxStateChanged(int state);

public:
    bool getSerialPortConfig(void);

private slots:

    void on_pushButton_connect_clicked();

    void on_pushButton_send_clicked();

    void serialReadyRead();

    void on_cBox_0x0A0x0D_clicked(bool checked);

    void on_cBox_timeStamp_clicked(bool checked);

    void on_cBox_rxHex_clicked(bool checked);

    void on_cBox_txHex_clicked(bool checked);

    void on_cBox_cycle_clicked(bool checked);

    void on_lEdt_cycleTime_editingFinished();

    void on_pBtn_save_clicked();

    void on_pushButtonStopRev_clicked();//接收区停止显示槽函数

    void on_pushButtonClearRev_clicked();//清空接收区按钮槽函数

    void on_pushButtonClearSend_clicked();//清空发送区按钮槽函数

    void on_radioButton_clicked();//显示多行发送界面

    void on_checkBoxPeriodicSend_stateChanged(int arg1);//周期发送，和多行发送公用一个定时器，选中则打开定时器开始周期发送数据
    void on_checkBoxPeriodicMutiSend_stateChanged(int arg1);//多行循环发送

    //多行发送按钮1-10槽函数
    void on_pushButtonMuti1_clicked();
    void on_pushButtonMuti2_clicked();
    void on_pushButtonMuti3_clicked();
    void on_pushButtonMuti4_clicked();
    void on_pushButtonMuti5_clicked();
    void on_pushButtonMuti6_clicked();
    void on_pushButtonMuti7_clicked();
    void on_pushButtonMuti8_clicked();
    void on_pushButtonMuti9_clicked();
    void on_pushButtonMuti10_clicked();

    void on_pushButtonMutiReset_clicked();//清除多行文本

    void readSerialData();


    void on_pushButton_start_stop_clicked();

    void on_actionOpenFile_triggered();
    void on_cBox_dataSrc_clicked(bool checked);
    void on_pBtn_loadFile_clicked();


private:
    Ui::MainWindow *ui;

    QSerialPort mSerial;
    QList<QSerialPortInfo> mSerialPorts;

    bool mIsOpen;
    QString mPortName;
    QString mBaudRate;
    QString mParity;
    QString mDataBits;
    QString mStopBits;

    QSettings m_settings;
    QLabel *m_txNumText;
    QLabel *m_rxNumText;
    int m_txNum;
    int m_rxNum;
    QPushButton *m_resetCount;

    bool MutiState[10];//多行选中状态
    int LastSend = 0;//多行循环发送起始位置

    QTimer *mSerialScanTimer;
    QTimer *m_timer;
    QTimer *PriecSendTimer;//周期发送定时器，和多行的循环发送共用
    QTimer *recvDelayTimer;//接收延时定时器，解决中文分段乱码
    QTimer *plotTime; //曲线定时添加数据测试的定时器

    void Pre_on_pushButtonSend_clicked();//多行周期发送预处理函数
    int Get_checkBoxMuti_State();//获取多行周期发送的选中状态
    void SendDataByNoOfEditLineNo(int EditLineNo);//根据状态,发送指定行的数据

    void changeObjectSize(const QObject &o, double objectRate);//调整控件大小
    void refreshDPI();//刷新界面
    QScreen* screen;
    double myobjectRate;//dpi比例，用于调整主窗口的大小

    bool StopDis = false;

    QTimer *mTimer; // 定时器
    qint64 mLastReceiveTime; // 上次接收数据的时间


    bool mIsPlotting = false;


    QString m_txDataSrcPath;
    dataPlotForm *dataPlotFormInstance; // 存储 dataPlotForm 实例的指针
    bool mChannelEnabled[6] = {true, true, true, true, true, true}; // 初始化为 false，表示所有通道默认不启用

    int mInterval; // 接收数据的间隔时间，单位：毫秒


};
#endif // MAINWINDOW_H
