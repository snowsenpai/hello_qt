#ifndef TEST_H
#define TEST_H

#include <QObject>
#include <QDebug>

class Test : public QObject
{
    Q_OBJECT
public:
    // parent-child heirarchy for mem managment
    explicit Test(QObject *parent = nullptr);

signals:
    // does not need to be implemented, just it's definition
    void close();

public slots:
    // is just a normal method
    void do_stuff();
};

#endif // TEST_H
