#include "readFile.h"
#include <QFile>
#include <QTextStream>
#include <QStringList>
#include <qdebug.h>


void readFile(const QString Numbers){
    QFile file(Numbers);

    if(file.open(QIODevice::ReadOnly | QIODevice::Text)){
        QTextStream in(&file);
        QString fileContent = in.readAll();

        QStringList numberList = fileContent.split(" ", Qt::SkipEmptyParts);
        qDebug() << "Reading numbers: " << numberList.join(" ");
        file.close();
    }

}
//
