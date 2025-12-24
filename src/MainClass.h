#pragma once

#include <QCoreApplication>
#include <QObject>
#include <QTimer>
#include <QTime>
#include <QDebug>

#include <QBuffer>
#include <QFile>

class MainClass : public QFile
{
    Q_OBJECT
public:
    MainClass();
    explicit MainClass(QObject *parent = 0);
    void MyNoizeFunction();
};
