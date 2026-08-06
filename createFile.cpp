#include "createFile.h"
#include <fstream>
#include <iostream>
#include <QDebug>
#include <QString>
#include <QFile>

void createFile(const QString Numbers){
    QFile file(Numbers);

    if (file.open(QIODevice::WriteOnly | QIODevice::Text)){
        qDebug() << Numbers << " is opened successfully! ";
        file.close();
    }
    else {
        qDebug() << "An error occured!..";
    }

}

//
