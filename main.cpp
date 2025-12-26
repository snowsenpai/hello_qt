#include <QCoreApplication>

#include "test.h"

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    Test test;

    // connect the signal and the slot

    // this expression works 99% of the time
    // QObject::connect(&test, &Test::close, &app, &QCoreApplication::quit);

    QObject::connect(&test, &Test::close, &app, &QCoreApplication::quit, Qt::QueuedConnection);

    test.do_stuff();

    return app.exec();
}
