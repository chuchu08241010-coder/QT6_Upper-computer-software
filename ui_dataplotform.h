/********************************************************************************
** Form generated from reading UI file 'dataplotform.ui'
**
** Created by: Qt User Interface Compiler version 6.2.4
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DATAPLOTFORM_H
#define UI_DATAPLOTFORM_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QWidget>
#include <qcustomplot.h>

QT_BEGIN_NAMESPACE

class Ui_dataPlotForm
{
public:
    QGridLayout *gridLayout;
    QCustomPlot *widget;

    void setupUi(QWidget *dataPlotForm)
    {
        if (dataPlotForm->objectName().isEmpty())
            dataPlotForm->setObjectName(QString::fromUtf8("dataPlotForm"));
        dataPlotForm->resize(32, 32);
        gridLayout = new QGridLayout(dataPlotForm);
        gridLayout->setObjectName(QString::fromUtf8("gridLayout"));
        widget = new QCustomPlot(dataPlotForm);
        widget->setObjectName(QString::fromUtf8("widget"));

        gridLayout->addWidget(widget, 0, 0, 1, 1);


        retranslateUi(dataPlotForm);

        QMetaObject::connectSlotsByName(dataPlotForm);
    } // setupUi

    void retranslateUi(QWidget *dataPlotForm)
    {
        dataPlotForm->setWindowTitle(QCoreApplication::translate("dataPlotForm", "Form", nullptr));
    } // retranslateUi

};

namespace Ui {
    class dataPlotForm: public Ui_dataPlotForm {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DATAPLOTFORM_H
