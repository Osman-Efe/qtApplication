#include <QRandomGenerator>
#include <QString>
#include <QDebug>
#include <QCoreApplication>

#include "createFile.h"
#include "readFile.h"
#include "writeFile.h"
#include "time.h"
#include "ip.h"

int main(int argc, char *argv[])
{

    QCoreApplication a(argc, argv);

    QString Numbers = "numbers.txt";
    ExecutionTimer programTimer(Numbers);


    createFile(Numbers);
    writeFile(Numbers);
    readFile(Numbers);

    getInternetLogInfo();

    return a.exec();
}
//
