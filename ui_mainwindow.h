/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.2.4
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QIcon>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTextBrowser>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "dataplotform.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QTabWidget *tabWidget;
    QWidget *tabWidgetPage1;
    QGroupBox *groupBox_2;
    QGridLayout *gridLayout_18;
    QComboBox *CboxBaudrate;
    QComboBox *CboxParity;
    QComboBox *comboBox;
    QLabel *label_38;
    QLabel *label_39;
    QPushButton *pushButton_connect;
    QLabel *label_40;
    QLabel *label_41;
    QComboBox *CboxStopBits;
    QComboBox *CboxDataBits;
    QLabel *label_42;
    QGroupBox *groupBox_5;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_7;
    QCheckBox *cBox_dataSrc;
    QCheckBox *cBox_clear;
    QCheckBox *cBox_txHex;
    QCheckBox *cBox_cycle;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_43;
    QLineEdit *lEdt_cycleTime;
    QLabel *label_44;
    QPushButton *pBtn_loadFile;
    QPushButton *pushButtonClearSend;
    QGroupBox *groupBox_13;
    QGridLayout *gridLayout_20;
    QPushButton *pBtn_save;
    QCheckBox *cBox_0x0A0x0D;
    QCheckBox *cBox_timeStamp;
    QPushButton *pushButtonStopRev;
    QCheckBox *cBox_rxHex;
    QPushButton *pushButtonClearRev;
    QPushButton *pushButton_send_3;
    QWidget *layoutWidget_5;
    QGridLayout *gridLayout_21;
    QCheckBox *checkBoxPeriodicSend;
    QLineEdit *lineEditTime;
    QLabel *labelMS_4;
    QRadioButton *radioButton;
    QGroupBox *groupBoxMutiSend_3;
    QLabel *label_45;
    QLabel *label_46;
    QLabel *label_47;
    QLineEdit *lineEditMuti8;
    QCheckBox *checkBoxMuti_31;
    QLineEdit *lineEditMuti2;
    QPushButton *pushButtonMuti1;
    QLineEdit *lineEditMuti10;
    QCheckBox *checkBoxMuti_32;
    QCheckBox *checkBoxMuti_33;
    QPushButton *pushButtonMuti4;
    QCheckBox *checkBoxMuti_34;
    QCheckBox *checkBoxMuti_35;
    QLineEdit *lineEditMuti9;
    QLineEdit *lineEditMuti3;
    QPushButton *pushButtonMuti9;
    QCheckBox *checkBoxMuti_36;
    QLineEdit *lineEditMuti5;
    QPushButton *pushButtonMuti2;
    QLineEdit *lineEditMuti1;
    QPushButton *pushButtonMuti6;
    QCheckBox *checkBoxMuti_37;
    QPushButton *pushButtonMuti5;
    QLineEdit *lineEditMuti6;
    QPushButton *pushButtonMuti7;
    QCheckBox *checkBoxMuti_38;
    QLineEdit *lineEditMuti4;
    QPushButton *pushButtonMuti3;
    QCheckBox *checkBoxMuti_39;
    QPushButton *pushButtonMuti10;
    QPushButton *pushButtonMuti8;
    QCheckBox *checkBoxMuti_40;
    QLineEdit *lineEditMuti7;
    QGroupBox *groupBox_14;
    QPushButton *pushButtonMutiReset;
    QCheckBox *checkBoxPeriodicMutiSend;
    QGroupBox *groupBox_15;
    QLineEdit *lineEdit_3;
    QGroupBox *groupBoxRev_3;
    QTextBrowser *textBrowser;
    QGroupBox *groupBox_16;
    QGridLayout *gridLayout_5;
    QVBoxLayout *verticalLayout;
    QPushButton *pushButton_start_stop;
    QPushButton *clearPlotButton;
    QPushButton *pushButton_catch;
    QPushButton *savePlotButton;
    QGroupBox *groupBox;
    QHBoxLayout *horizontalLayout;
    QCheckBox *checkBox_01;
    QCheckBox *checkBox_04;
    QCheckBox *checkBox_02;
    QCheckBox *checkBox_05;
    QCheckBox *checkBox_03;
    QCheckBox *checkBox_06;
    QGroupBox *groupBox_3;
    dataPlotForm *widget;
    QWidget *tabWidgetPage2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(1283, 815);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        tabWidget = new QTabWidget(centralwidget);
        tabWidget->setObjectName(QString::fromUtf8("tabWidget"));
        tabWidget->setGeometry(QRect(40, 0, 1191, 781));
        tabWidgetPage1 = new QWidget();
        tabWidgetPage1->setObjectName(QString::fromUtf8("tabWidgetPage1"));
        groupBox_2 = new QGroupBox(tabWidgetPage1);
        groupBox_2->setObjectName(QString::fromUtf8("groupBox_2"));
        groupBox_2->setGeometry(QRect(20, 40, 301, 211));
        gridLayout_18 = new QGridLayout(groupBox_2);
        gridLayout_18->setObjectName(QString::fromUtf8("gridLayout_18"));
        CboxBaudrate = new QComboBox(groupBox_2);
        CboxBaudrate->addItem(QString());
        CboxBaudrate->addItem(QString());
        CboxBaudrate->addItem(QString());
        CboxBaudrate->setObjectName(QString::fromUtf8("CboxBaudrate"));
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(CboxBaudrate->sizePolicy().hasHeightForWidth());
        CboxBaudrate->setSizePolicy(sizePolicy);

        gridLayout_18->addWidget(CboxBaudrate, 1, 1, 1, 1);

        CboxParity = new QComboBox(groupBox_2);
        CboxParity->addItem(QString());
        CboxParity->addItem(QString());
        CboxParity->addItem(QString());
        CboxParity->setObjectName(QString::fromUtf8("CboxParity"));
        sizePolicy.setHeightForWidth(CboxParity->sizePolicy().hasHeightForWidth());
        CboxParity->setSizePolicy(sizePolicy);

        gridLayout_18->addWidget(CboxParity, 2, 1, 1, 1);

        comboBox = new QComboBox(groupBox_2);
        comboBox->setObjectName(QString::fromUtf8("comboBox"));

        gridLayout_18->addWidget(comboBox, 0, 1, 1, 1);

        label_38 = new QLabel(groupBox_2);
        label_38->setObjectName(QString::fromUtf8("label_38"));

        gridLayout_18->addWidget(label_38, 3, 0, 1, 1);

        label_39 = new QLabel(groupBox_2);
        label_39->setObjectName(QString::fromUtf8("label_39"));

        gridLayout_18->addWidget(label_39, 0, 0, 1, 1);

        pushButton_connect = new QPushButton(groupBox_2);
        pushButton_connect->setObjectName(QString::fromUtf8("pushButton_connect"));

        gridLayout_18->addWidget(pushButton_connect, 5, 0, 1, 2);

        label_40 = new QLabel(groupBox_2);
        label_40->setObjectName(QString::fromUtf8("label_40"));

        gridLayout_18->addWidget(label_40, 2, 0, 1, 1);

        label_41 = new QLabel(groupBox_2);
        label_41->setObjectName(QString::fromUtf8("label_41"));

        gridLayout_18->addWidget(label_41, 4, 0, 1, 1);

        CboxStopBits = new QComboBox(groupBox_2);
        CboxStopBits->addItem(QString());
        CboxStopBits->addItem(QString());
        CboxStopBits->addItem(QString());
        CboxStopBits->setObjectName(QString::fromUtf8("CboxStopBits"));
        sizePolicy.setHeightForWidth(CboxStopBits->sizePolicy().hasHeightForWidth());
        CboxStopBits->setSizePolicy(sizePolicy);

        gridLayout_18->addWidget(CboxStopBits, 4, 1, 1, 1);

        CboxDataBits = new QComboBox(groupBox_2);
        CboxDataBits->addItem(QString());
        CboxDataBits->addItem(QString());
        CboxDataBits->addItem(QString());
        CboxDataBits->addItem(QString());
        CboxDataBits->setObjectName(QString::fromUtf8("CboxDataBits"));
        sizePolicy.setHeightForWidth(CboxDataBits->sizePolicy().hasHeightForWidth());
        CboxDataBits->setSizePolicy(sizePolicy);

        gridLayout_18->addWidget(CboxDataBits, 3, 1, 1, 1);

        label_42 = new QLabel(groupBox_2);
        label_42->setObjectName(QString::fromUtf8("label_42"));

        gridLayout_18->addWidget(label_42, 1, 0, 1, 1);

        groupBox_5 = new QGroupBox(tabWidgetPage1);
        groupBox_5->setObjectName(QString::fromUtf8("groupBox_5"));
        groupBox_5->setGeometry(QRect(20, 490, 301, 232));
        gridLayout = new QGridLayout(groupBox_5);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName(QString::fromUtf8("verticalLayout_7"));
        cBox_dataSrc = new QCheckBox(groupBox_5);
        cBox_dataSrc->setObjectName(QString::fromUtf8("cBox_dataSrc"));

        verticalLayout_7->addWidget(cBox_dataSrc);

        cBox_clear = new QCheckBox(groupBox_5);
        cBox_clear->setObjectName(QString::fromUtf8("cBox_clear"));

        verticalLayout_7->addWidget(cBox_clear);

        cBox_txHex = new QCheckBox(groupBox_5);
        cBox_txHex->setObjectName(QString::fromUtf8("cBox_txHex"));

        verticalLayout_7->addWidget(cBox_txHex);

        cBox_cycle = new QCheckBox(groupBox_5);
        cBox_cycle->setObjectName(QString::fromUtf8("cBox_cycle"));

        verticalLayout_7->addWidget(cBox_cycle);


        gridLayout->addLayout(verticalLayout_7, 0, 0, 1, 2);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName(QString::fromUtf8("horizontalLayout_7"));
        label_43 = new QLabel(groupBox_5);
        label_43->setObjectName(QString::fromUtf8("label_43"));

        horizontalLayout_7->addWidget(label_43);

        lEdt_cycleTime = new QLineEdit(groupBox_5);
        lEdt_cycleTime->setObjectName(QString::fromUtf8("lEdt_cycleTime"));

        horizontalLayout_7->addWidget(lEdt_cycleTime);

        label_44 = new QLabel(groupBox_5);
        label_44->setObjectName(QString::fromUtf8("label_44"));

        horizontalLayout_7->addWidget(label_44);


        gridLayout->addLayout(horizontalLayout_7, 1, 0, 1, 2);

        pBtn_loadFile = new QPushButton(groupBox_5);
        pBtn_loadFile->setObjectName(QString::fromUtf8("pBtn_loadFile"));

        gridLayout->addWidget(pBtn_loadFile, 2, 0, 1, 1);

        pushButtonClearSend = new QPushButton(groupBox_5);
        pushButtonClearSend->setObjectName(QString::fromUtf8("pushButtonClearSend"));
        QIcon icon;
        icon.addFile(QString::fromUtf8(":/Images/icons8_broom.ico"), QSize(), QIcon::Normal, QIcon::Off);
        pushButtonClearSend->setIcon(icon);
        pushButtonClearSend->setIconSize(QSize(24, 24));

        gridLayout->addWidget(pushButtonClearSend, 2, 1, 1, 1);

        groupBox_13 = new QGroupBox(tabWidgetPage1);
        groupBox_13->setObjectName(QString::fromUtf8("groupBox_13"));
        groupBox_13->setGeometry(QRect(20, 270, 311, 206));
        gridLayout_20 = new QGridLayout(groupBox_13);
        gridLayout_20->setObjectName(QString::fromUtf8("gridLayout_20"));
        pBtn_save = new QPushButton(groupBox_13);
        pBtn_save->setObjectName(QString::fromUtf8("pBtn_save"));
        QIcon icon1;
        icon1.addFile(QString::fromUtf8(":/Images/icons8_save.ico"), QSize(), QIcon::Normal, QIcon::Off);
        pBtn_save->setIcon(icon1);
        pBtn_save->setIconSize(QSize(24, 24));

        gridLayout_20->addWidget(pBtn_save, 4, 0, 1, 2);

        cBox_0x0A0x0D = new QCheckBox(groupBox_13);
        cBox_0x0A0x0D->setObjectName(QString::fromUtf8("cBox_0x0A0x0D"));

        gridLayout_20->addWidget(cBox_0x0A0x0D, 0, 0, 1, 1);

        cBox_timeStamp = new QCheckBox(groupBox_13);
        cBox_timeStamp->setObjectName(QString::fromUtf8("cBox_timeStamp"));

        gridLayout_20->addWidget(cBox_timeStamp, 1, 0, 1, 1);

        pushButtonStopRev = new QPushButton(groupBox_13);
        pushButtonStopRev->setObjectName(QString::fromUtf8("pushButtonStopRev"));
        pushButtonStopRev->setEnabled(true);

        gridLayout_20->addWidget(pushButtonStopRev, 3, 0, 1, 1);

        cBox_rxHex = new QCheckBox(groupBox_13);
        cBox_rxHex->setObjectName(QString::fromUtf8("cBox_rxHex"));

        gridLayout_20->addWidget(cBox_rxHex, 2, 0, 1, 1);

        pushButtonClearRev = new QPushButton(groupBox_13);
        pushButtonClearRev->setObjectName(QString::fromUtf8("pushButtonClearRev"));
        pushButtonClearRev->setIcon(icon);
        pushButtonClearRev->setIconSize(QSize(24, 24));

        gridLayout_20->addWidget(pushButtonClearRev, 3, 1, 1, 1);

        pushButton_send_3 = new QPushButton(tabWidgetPage1);
        pushButton_send_3->setObjectName(QString::fromUtf8("pushButton_send_3"));
        pushButton_send_3->setGeometry(QRect(790, 300, 101, 31));
        layoutWidget_5 = new QWidget(tabWidgetPage1);
        layoutWidget_5->setObjectName(QString::fromUtf8("layoutWidget_5"));
        layoutWidget_5->setGeometry(QRect(940, 400, 201, 57));
        gridLayout_21 = new QGridLayout(layoutWidget_5);
        gridLayout_21->setObjectName(QString::fromUtf8("gridLayout_21"));
        gridLayout_21->setContentsMargins(0, 0, 0, 0);
        checkBoxPeriodicSend = new QCheckBox(layoutWidget_5);
        checkBoxPeriodicSend->setObjectName(QString::fromUtf8("checkBoxPeriodicSend"));
        checkBoxPeriodicSend->setCheckable(true);

        gridLayout_21->addWidget(checkBoxPeriodicSend, 0, 0, 1, 1);

        lineEditTime = new QLineEdit(layoutWidget_5);
        lineEditTime->setObjectName(QString::fromUtf8("lineEditTime"));

        gridLayout_21->addWidget(lineEditTime, 0, 1, 1, 1);

        labelMS_4 = new QLabel(layoutWidget_5);
        labelMS_4->setObjectName(QString::fromUtf8("labelMS_4"));

        gridLayout_21->addWidget(labelMS_4, 0, 2, 1, 1);

        radioButton = new QRadioButton(layoutWidget_5);
        radioButton->setObjectName(QString::fromUtf8("radioButton"));

        gridLayout_21->addWidget(radioButton, 1, 0, 1, 1);

        groupBoxMutiSend_3 = new QGroupBox(tabWidgetPage1);
        groupBoxMutiSend_3->setObjectName(QString::fromUtf8("groupBoxMutiSend_3"));
        groupBoxMutiSend_3->setGeometry(QRect(940, 30, 191, 361));
        label_45 = new QLabel(groupBoxMutiSend_3);
        label_45->setObjectName(QString::fromUtf8("label_45"));
        label_45->setGeometry(QRect(160, 20, 31, 16));
        label_46 = new QLabel(groupBoxMutiSend_3);
        label_46->setObjectName(QString::fromUtf8("label_46"));
        label_46->setGeometry(QRect(10, 20, 41, 16));
        label_47 = new QLabel(groupBoxMutiSend_3);
        label_47->setObjectName(QString::fromUtf8("label_47"));
        label_47->setGeometry(QRect(60, 20, 61, 16));
        lineEditMuti8 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti8->setObjectName(QString::fromUtf8("lineEditMuti8"));
        lineEditMuti8->setGeometry(QRect(30, 239, 121, 20));
        checkBoxMuti_31 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_31->setObjectName(QString::fromUtf8("checkBoxMuti_31"));
        checkBoxMuti_31->setGeometry(QRect(9, 130, 16, 16));
        lineEditMuti2 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti2->setObjectName(QString::fromUtf8("lineEditMuti2"));
        lineEditMuti2->setGeometry(QRect(30, 72, 121, 20));
        pushButtonMuti1 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti1->setObjectName(QString::fromUtf8("pushButtonMuti1"));
        pushButtonMuti1->setGeometry(QRect(157, 42, 31, 23));
        lineEditMuti10 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti10->setObjectName(QString::fromUtf8("lineEditMuti10"));
        lineEditMuti10->setGeometry(QRect(30, 299, 121, 20));
        checkBoxMuti_32 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_32->setObjectName(QString::fromUtf8("checkBoxMuti_32"));
        checkBoxMuti_32->setGeometry(QRect(9, 215, 16, 16));
        checkBoxMuti_33 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_33->setObjectName(QString::fromUtf8("checkBoxMuti_33"));
        checkBoxMuti_33->setGeometry(QRect(9, 242, 16, 16));
        pushButtonMuti4 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti4->setObjectName(QString::fromUtf8("pushButtonMuti4"));
        pushButtonMuti4->setGeometry(QRect(158, 126, 31, 23));
        checkBoxMuti_34 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_34->setObjectName(QString::fromUtf8("checkBoxMuti_34"));
        checkBoxMuti_34->setGeometry(QRect(9, 187, 16, 16));
        checkBoxMuti_35 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_35->setObjectName(QString::fromUtf8("checkBoxMuti_35"));
        checkBoxMuti_35->setGeometry(QRect(9, 75, 16, 16));
        lineEditMuti9 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti9->setObjectName(QString::fromUtf8("lineEditMuti9"));
        lineEditMuti9->setGeometry(QRect(31, 269, 121, 20));
        lineEditMuti3 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti3->setObjectName(QString::fromUtf8("lineEditMuti3"));
        lineEditMuti3->setGeometry(QRect(30, 100, 121, 20));
        pushButtonMuti9 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti9->setObjectName(QString::fromUtf8("pushButtonMuti9"));
        pushButtonMuti9->setGeometry(QRect(158, 267, 31, 23));
        checkBoxMuti_36 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_36->setObjectName(QString::fromUtf8("checkBoxMuti_36"));
        checkBoxMuti_36->setGeometry(QRect(10, 272, 16, 16));
        lineEditMuti5 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti5->setObjectName(QString::fromUtf8("lineEditMuti5"));
        lineEditMuti5->setGeometry(QRect(30, 156, 121, 20));
        pushButtonMuti2 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti2->setObjectName(QString::fromUtf8("pushButtonMuti2"));
        pushButtonMuti2->setGeometry(QRect(158, 70, 31, 23));
        lineEditMuti1 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti1->setObjectName(QString::fromUtf8("lineEditMuti1"));
        lineEditMuti1->setGeometry(QRect(30, 44, 121, 20));
        pushButtonMuti6 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti6->setObjectName(QString::fromUtf8("pushButtonMuti6"));
        pushButtonMuti6->setGeometry(QRect(158, 182, 31, 23));
        checkBoxMuti_37 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_37->setObjectName(QString::fromUtf8("checkBoxMuti_37"));
        checkBoxMuti_37->setGeometry(QRect(9, 47, 16, 16));
        pushButtonMuti5 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti5->setObjectName(QString::fromUtf8("pushButtonMuti5"));
        pushButtonMuti5->setGeometry(QRect(158, 154, 31, 23));
        lineEditMuti6 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti6->setObjectName(QString::fromUtf8("lineEditMuti6"));
        lineEditMuti6->setGeometry(QRect(30, 184, 121, 20));
        pushButtonMuti7 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti7->setObjectName(QString::fromUtf8("pushButtonMuti7"));
        pushButtonMuti7->setGeometry(QRect(158, 210, 31, 23));
        checkBoxMuti_38 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_38->setObjectName(QString::fromUtf8("checkBoxMuti_38"));
        checkBoxMuti_38->setGeometry(QRect(9, 159, 16, 16));
        lineEditMuti4 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti4->setObjectName(QString::fromUtf8("lineEditMuti4"));
        lineEditMuti4->setGeometry(QRect(30, 127, 121, 20));
        pushButtonMuti3 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti3->setObjectName(QString::fromUtf8("pushButtonMuti3"));
        pushButtonMuti3->setGeometry(QRect(158, 98, 31, 23));
        checkBoxMuti_39 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_39->setObjectName(QString::fromUtf8("checkBoxMuti_39"));
        checkBoxMuti_39->setGeometry(QRect(9, 103, 16, 16));
        pushButtonMuti10 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti10->setObjectName(QString::fromUtf8("pushButtonMuti10"));
        pushButtonMuti10->setGeometry(QRect(158, 297, 31, 23));
        pushButtonMuti8 = new QPushButton(groupBoxMutiSend_3);
        pushButtonMuti8->setObjectName(QString::fromUtf8("pushButtonMuti8"));
        pushButtonMuti8->setGeometry(QRect(158, 238, 31, 23));
        checkBoxMuti_40 = new QCheckBox(groupBoxMutiSend_3);
        checkBoxMuti_40->setObjectName(QString::fromUtf8("checkBoxMuti_40"));
        checkBoxMuti_40->setGeometry(QRect(9, 302, 16, 16));
        lineEditMuti7 = new QLineEdit(groupBoxMutiSend_3);
        lineEditMuti7->setObjectName(QString::fromUtf8("lineEditMuti7"));
        lineEditMuti7->setGeometry(QRect(30, 212, 121, 20));
        groupBox_14 = new QGroupBox(groupBoxMutiSend_3);
        groupBox_14->setObjectName(QString::fromUtf8("groupBox_14"));
        groupBox_14->setGeometry(QRect(0, 330, 191, 31));
        pushButtonMutiReset = new QPushButton(groupBox_14);
        pushButtonMutiReset->setObjectName(QString::fromUtf8("pushButtonMutiReset"));
        pushButtonMutiReset->setGeometry(QRect(0, 0, 41, 23));
        checkBoxPeriodicMutiSend = new QCheckBox(groupBox_14);
        checkBoxPeriodicMutiSend->setObjectName(QString::fromUtf8("checkBoxPeriodicMutiSend"));
        checkBoxPeriodicMutiSend->setGeometry(QRect(50, 0, 131, 23));
        checkBoxPeriodicMutiSend->setCheckable(true);
        groupBox_15 = new QGroupBox(groupBoxMutiSend_3);
        groupBox_15->setObjectName(QString::fromUtf8("groupBox_15"));
        groupBox_15->setGeometry(QRect(0, 20, 191, 21));
        lineEdit_3 = new QLineEdit(tabWidgetPage1);
        lineEdit_3->setObjectName(QString::fromUtf8("lineEdit_3"));
        lineEdit_3->setGeometry(QRect(370, 300, 401, 31));
        groupBoxRev_3 = new QGroupBox(tabWidgetPage1);
        groupBoxRev_3->setObjectName(QString::fromUtf8("groupBoxRev_3"));
        groupBoxRev_3->setGeometry(QRect(350, 20, 561, 271));
        textBrowser = new QTextBrowser(groupBoxRev_3);
        textBrowser->setObjectName(QString::fromUtf8("textBrowser"));
        textBrowser->setGeometry(QRect(20, 30, 511, 221));
        textBrowser->setVerticalScrollBarPolicy(Qt::ScrollBarAlwaysOn);
        groupBox_16 = new QGroupBox(tabWidgetPage1);
        groupBox_16->setObjectName(QString::fromUtf8("groupBox_16"));
        groupBox_16->setGeometry(QRect(940, 490, 201, 181));
        gridLayout_5 = new QGridLayout(groupBox_16);
        gridLayout_5->setObjectName(QString::fromUtf8("gridLayout_5"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        pushButton_start_stop = new QPushButton(groupBox_16);
        pushButton_start_stop->setObjectName(QString::fromUtf8("pushButton_start_stop"));

        verticalLayout->addWidget(pushButton_start_stop);

        clearPlotButton = new QPushButton(groupBox_16);
        clearPlotButton->setObjectName(QString::fromUtf8("clearPlotButton"));

        verticalLayout->addWidget(clearPlotButton);

        pushButton_catch = new QPushButton(groupBox_16);
        pushButton_catch->setObjectName(QString::fromUtf8("pushButton_catch"));

        verticalLayout->addWidget(pushButton_catch);

        savePlotButton = new QPushButton(groupBox_16);
        savePlotButton->setObjectName(QString::fromUtf8("savePlotButton"));

        verticalLayout->addWidget(savePlotButton);


        gridLayout_5->addLayout(verticalLayout, 0, 0, 1, 1);

        groupBox = new QGroupBox(tabWidgetPage1);
        groupBox->setObjectName(QString::fromUtf8("groupBox"));
        groupBox->setGeometry(QRect(372, 660, 521, 66));
        horizontalLayout = new QHBoxLayout(groupBox);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        checkBox_01 = new QCheckBox(groupBox);
        checkBox_01->setObjectName(QString::fromUtf8("checkBox_01"));

        horizontalLayout->addWidget(checkBox_01);

        checkBox_04 = new QCheckBox(groupBox);
        checkBox_04->setObjectName(QString::fromUtf8("checkBox_04"));

        horizontalLayout->addWidget(checkBox_04);

        checkBox_02 = new QCheckBox(groupBox);
        checkBox_02->setObjectName(QString::fromUtf8("checkBox_02"));

        horizontalLayout->addWidget(checkBox_02);

        checkBox_05 = new QCheckBox(groupBox);
        checkBox_05->setObjectName(QString::fromUtf8("checkBox_05"));

        horizontalLayout->addWidget(checkBox_05);

        checkBox_03 = new QCheckBox(groupBox);
        checkBox_03->setObjectName(QString::fromUtf8("checkBox_03"));

        horizontalLayout->addWidget(checkBox_03);

        checkBox_06 = new QCheckBox(groupBox);
        checkBox_06->setObjectName(QString::fromUtf8("checkBox_06"));

        horizontalLayout->addWidget(checkBox_06);

        groupBox_3 = new QGroupBox(tabWidgetPage1);
        groupBox_3->setObjectName(QString::fromUtf8("groupBox_3"));
        groupBox_3->setGeometry(QRect(350, 360, 581, 291));
        widget = new dataPlotForm(groupBox_3);
        widget->setObjectName(QString::fromUtf8("widget"));
        widget->setGeometry(QRect(10, 10, 561, 281));
        tabWidget->addTab(tabWidgetPage1, QString());
        tabWidgetPage2 = new QWidget();
        tabWidgetPage2->setObjectName(QString::fromUtf8("tabWidgetPage2"));
        tabWidget->addTab(tabWidgetPage2, QString());
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 1283, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        tabWidget->setCurrentIndex(0);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("MainWindow", "\344\270\262\345\217\243\350\256\276\347\275\256", nullptr));
        CboxBaudrate->setItemText(0, QCoreApplication::translate("MainWindow", "9600", nullptr));
        CboxBaudrate->setItemText(1, QCoreApplication::translate("MainWindow", "19200", nullptr));
        CboxBaudrate->setItemText(2, QCoreApplication::translate("MainWindow", "115200", nullptr));

        CboxParity->setItemText(0, QCoreApplication::translate("MainWindow", "NONE", nullptr));
        CboxParity->setItemText(1, QCoreApplication::translate("MainWindow", "ODD", nullptr));
        CboxParity->setItemText(2, QCoreApplication::translate("MainWindow", "EVEN", nullptr));

        label_38->setText(QCoreApplication::translate("MainWindow", "\346\225\260\346\215\256\344\275\215:", nullptr));
        label_39->setText(QCoreApplication::translate("MainWindow", "\344\270\262\345\217\243\345\217\267\357\274\232", nullptr));
        pushButton_connect->setText(QCoreApplication::translate("MainWindow", "\346\211\223\345\274\200\344\270\262\345\217\243", nullptr));
        label_40->setText(QCoreApplication::translate("MainWindow", "\346\240\241\351\252\214\344\275\215:", nullptr));
        label_41->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242\344\275\215:", nullptr));
        CboxStopBits->setItemText(0, QCoreApplication::translate("MainWindow", "1", nullptr));
        CboxStopBits->setItemText(1, QCoreApplication::translate("MainWindow", "1.5", nullptr));
        CboxStopBits->setItemText(2, QCoreApplication::translate("MainWindow", "2", nullptr));

        CboxDataBits->setItemText(0, QCoreApplication::translate("MainWindow", "5", nullptr));
        CboxDataBits->setItemText(1, QCoreApplication::translate("MainWindow", "6", nullptr));
        CboxDataBits->setItemText(2, QCoreApplication::translate("MainWindow", "7", nullptr));
        CboxDataBits->setItemText(3, QCoreApplication::translate("MainWindow", "8", nullptr));

        label_42->setText(QCoreApplication::translate("MainWindow", "\346\263\242\347\211\271\347\216\207:", nullptr));
        groupBox_5->setTitle(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\345\214\272\350\256\276\347\275\256", nullptr));
        cBox_dataSrc->setText(QCoreApplication::translate("MainWindow", "\345\220\257\347\224\250\346\226\207\344\273\266\346\225\260\346\215\256\346\272\220", nullptr));
        cBox_clear->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\345\256\214\350\207\252\345\212\250\346\270\205\347\251\272", nullptr));
        cBox_txHex->setText(QCoreApplication::translate("MainWindow", "\346\214\211\345\215\201\345\205\255\350\277\233\345\210\266\345\217\221\351\200\201", nullptr));
        cBox_cycle->setText(QCoreApplication::translate("MainWindow", "\346\225\260\346\215\256\346\265\201\345\276\252\347\216\257\345\217\221\351\200\201", nullptr));
        label_43->setText(QCoreApplication::translate("MainWindow", "\345\217\221\351\200\201\351\227\264\351\232\224", nullptr));
        label_44->setText(QCoreApplication::translate("MainWindow", "\346\257\253\347\247\222", nullptr));
        pBtn_loadFile->setText(QCoreApplication::translate("MainWindow", "\346\226\207\344\273\266\350\275\275\345\205\245", nullptr));
        pushButtonClearSend->setText(QCoreApplication::translate("MainWindow", "\346\270\205\351\231\244\350\276\223\345\205\245", nullptr));
        groupBox_13->setTitle(QCoreApplication::translate("MainWindow", "\346\216\245\346\224\266\345\214\272\350\256\276\347\275\256", nullptr));
        pBtn_save->setText(QCoreApplication::translate("MainWindow", "\344\277\235\345\255\230\346\225\260\346\215\256", nullptr));
        cBox_0x0A0x0D->setText(QCoreApplication::translate("MainWindow", "\350\207\252\345\212\250\346\215\242\350\241\214\346\230\276\347\244\272", nullptr));
        cBox_timeStamp->setText(QCoreApplication::translate("MainWindow", "\346\230\276\347\244\272\346\216\245\346\224\266\346\227\266\351\227\264", nullptr));
        pushButtonStopRev->setText(QCoreApplication::translate("MainWindow", "\345\201\234\346\255\242\346\230\276\347\244\272", nullptr));
        cBox_rxHex->setText(QCoreApplication::translate("MainWindow", "\345\215\201\345\205\255\350\277\233\345\210\266\346\230\276\347\244\272", nullptr));
        pushButtonClearRev->setText(QCoreApplication::translate("MainWindow", "\346\270\205\351\231\244\346\230\276\347\24$\2w2", ftÏlptr));
  † " ! |u3h"}d|m.senÂ_≥-:set‘e8p,Qoretlibetion::VranslaTe*"O)9ÆWi.fov"= #‹35^217\≤21\311\q04\60q*å >u,lpt")!{
0$d   " ghekkBgpPerio`mwSend-.smtTex4(QSopuApm)ahtimn::tRansdata("ÕcinWjndoWÇ,,*\341\3∂1\24\14&^2;4T237\Û45\17\r≤3T51\200\2>, <`oqjhdr))2
§  h  † liÓEdhtTiee,>set‘ext(QCordApPlacadinn::5ranwlatd(]cInv9ndkv¢,("q100#, nllpdt)):
  ( 0  8naBÁmER_4->seˆT`xt®QC/2eAtplccawio*::tsa.3ladeh*MAinWintos"- ¢ms","jellptr- ;* 0  ) ` ~adik@utto~->sedTExv(Qobe@prLica|imn:2tza.3la4eh!inWinfkw"¨ "T3t5\<4\232\1=6T341X2q5\375M21w\221^351\:00\201", n}lmpuR));     $, C2/upBOMu4iWendN3->sddTivla(RCore@Òplic·Ùion:ztra.slaud*¢MaijWk~dow, 1\#45\r05|2;2L350\241\214\355X216\22\35!\240^Ú01\345\14\r32"(0oul|rt2)(;  ` (   `acel[4->3dpTex4(YGoreBpPli+aTmon>:dranwÏqte("cinUindnW"| *\345\2!7\2:1\341X000\0$1" Íumlpur	x;
"    `((d!#eh^4&)?cftText(ëBoraAtphicaPkoN::|‚ansÏae®&Mcy.Win`kb, *311 00\211\3t4\2ì∏255"¨(˛u\lp|z)={	
$  !"# (daBel]47)>suuteXu)YOnreApplk&avÌˇo+∞ranshqÙ5( MmÈ~WinJo˜*, "\35\27t\223\345\215\2dï\5T5\055]227\147\"5$X262*, nUƒlp‰r))´
$2"  †8 bi/eefmtÕUt!8->cut^o|t(QCoreaxplkcqpioO:2tr`nslgte(ÇOuijQinln7", "#. nullppr*);
   `°  $chgckB.yÕuti1->ÛetTexÙ(QstPiÓf())3 $  (   l≥neM4ÈtMui"->setVey|Pcorep—lI‚`tign::4bKjsnatu,"EaŸnWine{w",$"2b n}llrtr9)9$• 0( ( 05ql“upt/~muti1•>sytTdÿu(Q√ordApx|iCatio~:8transdaqe&EchfWio$ow",(1 ,(ne`lrÙr()9O
!`    ( mine≈dÈtMutm18<satDax4iQ¡mpaApplycation83trens|ate®"_aÈnWineV¢, "30$$Ful|pr));     0  #`ebk@oxıD©_2)6sGÙDexd*QStRing,+)ª
   !§Ë$ c(eck@nxÕu$È_±-,s%t|axT®QSting()!;Eö   0 P puzlBq|tkjMu|a4=>cetVexd
QCnr%HrunoaateÓ;0tRansleve,Õei.Indo˜8¨p"0", ful|ptp997
(  (   "gaEckGo8ufi]3¥sÂpTex$ Rtrkng()k;	
 (¢"    '*eck(o8MutÈ_15-[etTexÙ(’SRrÈnc())
  `$(†  lineGfitOu4i9-6bed‘%|v(QCnruAxplicataon2:uzen{late(&I`inwkndNw, "9b-(nullptr));Ü" 1!)` 0mineÖditIelis-.3ev\d8t(QCkxeApp|ic`tion:trans‰cÙd("M`inindou*,0"3Í, u|dp‰Ú));
 ! 0! ! pushBıttojMutk;-6qm5TE¯t(YCopeAp0li„at)on8;t2in#Late(ÌailWindos",Äb9, nulNpÙ2#	3
0"     ``ecb¬gxOeÙi_36->„eÙTexT(qStÚÌvg(+!?Õ;"  † !  ,in%TdhTIu4i5≠>sevMxv(QorEApslÈcatiÔn8trA~slete(*LahnWIndmrb¨ b5b,`nulh`Ùr!);ç
     @" pu{h@uvtonMuvh2->set\ept`WCoreApplysataon:∫trc.snqtg*"MiinWin$ku ,B": , .uLlptz();"‡  $    nhneEd	tMutK!,¶SdtTmxt QBfseEqp,ybaÙIoÆ::d2·j3l%ÙA("MaiÓWin`o∑ , "1", lul¨pt2));
$ †p$*` ∞dq`JUVÙjnÕutIv->3e|Te|t(YÀoraAsplicetmon*>tR·nuo!`e  MainW-ndÔw"- "6", owd~ptR))9M  (    $bHu{kKx]wth^37-^3etT·xp(QStpÈng()©;
"  !0  ppushButpooMuvi5>setTExt(CoÚeApplkcaÙiO.:84ranrhade*"Mail◊in4os",( 5", n}llqd));
 (      lkneUli4MuTÈ∑->seÙ/xw —CnÚeatply#ation2:tr„nslaÙe("}aÈnGindu", Ç6", nul|pTr))?ç
   "  @ puÛhB’ttonMuto5)æsm~Texp
QC}reAxplic`pm/n:Tr!nslAte-"MaijWi˛Ïk˜2. "7", n5llhtb	)
       (c@eskBoxMu~i_s->wetText(—Strinf());
    0 " liv`Mda4MUti4=<setPdxt(QCobÂAqtli„ation::tr·Óslqte("MailWiffo5 , #8",`nwldptr();   %   
puchB·pt/nM}ti3-æsttUuxt(ZCoRÂApplicatynn::pr·jsla4eh"MaIn÷i/Tgw"() #, ouldP!r+);
  a†`0  checkBoxMgti_≥9)>satText8q”tzÈ*w()	+
 `(    $puªhCutvonMwti10=>saubxÙ*QGo≤eQ0pliccTÈoÓ:∫p‡aÓsLa4g(2Oai~Wy<fo∑, "1∞*,(ntllptP©);
" †$(   pwS‡eÙtonMuvi8≠~sevƒfË¥qCreErplacatyon::uraÓslAtÂ("M·ilWmldow6l  q", nu`lptv/);
  !! §† ‚ËÂc„Ô¯Mtti_40≠>seÙ‹dxd(QSbh.g(È;m*`      `linÂTeytMuty7,>ÛetUext,CoÛeAÚpli‚ati{n0:draNqlat`®2MainWij ow", "7"l numlpt2âi{ä! `!    ÁrOıBox^15≠6sÂ4\hÙle(QS|ryfo(©)ª0  `0 xvshButTooMtdiReÒÂt,>sette\}8RCÔrÁAcp`icatik.z:tr)osmate(*ÕainWIfo7¢."\;45\2¥4\215\340\275ﬁ21& ju,ltr));)K  "" "hpchÊc/BoxPerIodmB\u|imnd)>seÙText(QCoreappLÈcATykf::tpkÊs~a§e)"Õai.WIndoW&, "y345\245\2;2‹350\641T∫1$]3452∑6\0%;\#47\21v»25∑]34∑\Ú1∂T22q]31Pr00\21*$ gulÏ0vr)®:»
     `!!gboupBm8ﬁ05-æse5Tit,eHUS4rilgh	;
 %     wsnutBoxXd~_3%>setTitmehQCopeEpplYcatif::ur`Æslave("Maicwindow""]346]216\245\3¥7\2"4›26t\344\ 04L27*£$ oulLptÚ))ª$†"$ †¨ groupBox_16,>sutUitle,qC/SeApplycAÙxo~:*tranSlAtl)"ayjGinlgw",!"\#$7\244\2'2^36∂\≤&\242,>µT21\250\345m01v‹237\r2\≤ ≥\27Ω*, nullptr),;
 ` $l   }{hBut‰Ônsua“5[s4o0-æ{evText*QCOreAptlicAtio^::traÍsl·te("Ma{nWin‰?˜b†"\375\274\200|345LR4'X21;\147\27#\230\34÷03r\≤7∫¢~ jwnl`|T)+9
`     #!c,eAr–ltButto.->sevTe||:√oreAtUli#`ta/nz4rEnÛla|e."Ma)nWi.dog", "ps51\20?M25=\24\r2&]020‹47\273\230\345L63≥\27".ÄneÏnttr	)˚
   0!¢ tuv(But4oŒ_catch->q%TÑezt®QCozepplic`pyo::tr)nslate)&MainWinDow6, `L34&‹210\0t∫‹34µ~r6q\217\st4\271‹22_785230\27~\347\√$4\r52",¢ˆulld2)*{
0 $" ‡0 savuTlgtBtttnn->Se|exT(QCkreAppligat)o.:>Ùr·~s,Ate*"MainUineow"- "\344X275\2;5\34¥\255\23∏367\243\∫: \355\23#L:'6*, nt|nPt2)9; !     `groupox->smepivle(—CkreAptÏhcauimn::tÚinqlete(bM·…~◊ildmw2,"É\347\24t]276@34∂\263L2¥2x31‘2 0\r12\3µ1\205‹22≥\≤5!\200^r11\3T6\213\2u1", nıÏ-pır));
     Ä  cËeckBo,_07->setTÂ:t9QCoruAppnicatio>∏:traj3mate("mahnWe.tJ7",("Z\350^*55\2∂<_",†nellp4v)){
   ‡    kleskox_p ->{eT‘eht(QCore@r`lIbatkonz8tran3,gtg &Mahz)~u/W", "XT#50\675L65í", nq¸lPtr))+
  00   9#)ewiBo{g02->qeu\exp(QC2ePPqli/etMon::rr!nsHcde( MknWIjEow"-$0Ÿ\2u!]75\2∂4{1 , jul|ptr)©;	ä"    †"!a`e#kRgx_89-æsetpgxÙ(QCOj•¡xr,is`tkon::pvaNsla4e
"MamnWi&doo¢, "Y15∞]"75L64ﬂ2 ,0nu|lXtR)	yé!  3!  !cËebkbox[0≥->reuTe|t(QCoweLp`dic·tiOn>2tqahs,at'("]aiÓCIj‰o" bNŒ≥40\:24\224_1*( .UllpÙr9!;
$    !  sx%cobÔX]24-æsaT‘e¯t*QCordIp0Ïicati}n:8traosLate("Ma˘oVin|oÛ"( ¢^|358V65\2∂4_2","lwl|ptw)+:-
    %  gvoepB/y]m>sevÈ4la(qBorECÙpdicptIon::ur)n3Late("MaInWInvw"¨0*]1º\s44\2u4T3¥6ú063\2t2Y3¥ \"31X2%0",`nunLptr	)?
     !  tarGIdget->sEtTajTupT(wab_ieGmt->ind•xOf(tacWydwetP`gE1)¨0QS4ril«*));ã"Ï †$  °tabWmdoet=>{etTIbTexttapWidc%u->in`exOf8ta‚widgeÙR·gu2),(Q[tvyng(!i+A
 !  u //`budrao”latEUdç
Ö
})-
naÌÁsxa„e ]i$k
  0cd·7{ MyinindOw:0xebÓik$Ui_M`ioWi.de {˝;ä}c./!namespaae Ui
YX^EJD_NAM≈ìPACE
*!efd©f†/' TI_MAIJWhFDGWWH
