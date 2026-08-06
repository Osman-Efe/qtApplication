#include <QCoreApplication>
#include <QString>
#include <QElapsedTimer>
#include <QDebug>
#include "time.h"
#include <QFile>

ExecutionTimer::ExecutionTimer(const QString& targetFile){
    fileName = targetFile;
    startTime = std::chrono::high_resolution_clock::now();
}


ExecutionTimer::~ExecutionTimer(){
    auto endTime = std::chrono::high_resolution_clock::now();

    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(endTime - startTime).count();

    qDebug() << " ";
    qDebug() << "Total time: " << (duration/1000.0) << "miliseconds..";

    QFile file(fileName);
    if (file.open(QIODevice::WriteOnly | QIODevice:: Append | QIODevice:: Text)){
        QTextStream out(&file);
        out <<"\n" << "\nprogram time: " << duration << " microseconds..."<< "\n" << duration <<" microseconds = " << (duration/1000.0) << " miliseconds...";
        out.flush();
        file.close();
    }
    else {
        qDebug() << "Error! Time info is not added...";
    }
}


//
