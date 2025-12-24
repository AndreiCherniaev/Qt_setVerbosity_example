#include "MainClass.h"
#include <QDebug>
#include <QPoint>
/*
QByteArray &operator<<(QByteArray &l, quint16 r)
{
    const uint8_16_t v = {.u16=r}; //v means val
    return l<<v.u8s[0]<<v.u8s[1];
}*/
//inline QDebug &operator<<(const QString & t) { putString(t.constData(), size_t(t.size())); return maybeSpace(); }

QDebug operator<<(QDebug debug, const QPoint &c)
{
    QDebugStateSaver saver(debug);

    debug.nospace() << '(' << c.x() << ", " << c.y() << ')';

    return debug;
}


void MainClass::MyNoizeFunction(){
    qDebug() << "hi";
}


MainClass::MainClass(QObject *parent)
{
    qDebug().setVerbosity(QDebug::MinimumVerbosity);
    MyNoizeFunction(); //in some cases I no need msg
    qDebug().setVerbosity(QDebug::DefaultVerbosity);
}
