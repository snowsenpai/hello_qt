#include "test.h"

Test::Test(QObject *parent)
    : QObject{parent}
{}

void Test::do_stuff()
{
    qInfo() << "doing suff...";
    emit close();
}
