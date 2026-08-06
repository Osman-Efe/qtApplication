#include <QDebug>
#include <QRandomGenerator>
#include <QStringList>
#include <QList>
#include <QFile>
#include <QString>
#include <QTextStream>
#include "writeFile.h"

void writeFile(const QString Numbers){
    QList<int> uniqueNumber;

    int length = 100;

    while(uniqueNumber.size()<length){
        int boundedInt = QRandomGenerator::global()->bounded(1, 101);
        if (!uniqueNumber.contains(boundedInt)){
            uniqueNumber.append(boundedInt);
        }
    }

    //For döngüsü kullanarak
    /*
    qDebug() << "Numbers: ";
    for(int num:uniqueNumber){
        qDebug()<< num << " ";
    }
    qDebug() << Qt::endl << Qt::flush;
    */


    //QList halinde
    //qDebug() << "Numbers: " << uniqueNumber;



    QStringList numbers;
    for(int num: uniqueNumber){
        numbers << QString::number(num);
    }
    //qDebug() << "Numbers: " << numbers.join(" ");

    QFile file(Numbers);

    if(file.open(QIODevice::WriteOnly | QIODevice::Text)){
        QTextStream out(&file);

        out << numbers.join(" ");
        file.close();

        qDebug() << "Numbers are written in " << Numbers << "file..";
    }

    else {
        qDebug() << "File is not opened in writing mode..";
    }
}

//
