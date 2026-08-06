#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <QNetworkRequest>
#include <QJsonDocument>
#include <QJsonObject>
#include <QCoreApplication>
#include <QString>
#include "ip.h"

void getInternetLogInfo() {
    QNetworkAccessManager *manager = new QNetworkAccessManager();

    QObject::connect(manager, &QNetworkAccessManager::finished, [](QNetworkReply *reply) {
        if (reply->error() == QNetworkReply::NoError) {
            QByteArray responseData = reply->readAll();
            QJsonDocument jsonDoc = QJsonDocument::fromJson(responseData);
            QJsonObject jsonObj = jsonDoc.object();

            // ip-api.com servisinin JSON formatına göre verileri çekiyoruz
            QString ip = jsonObj.value("query").toString();      // ip-api'de IP adresi "query" içindedir
            QString city = jsonObj.value("city").toString();    // Şehir
            QString country = jsonObj.value("country").toString(); // Ülke

            // Eğer ip-api boş döndüyse alternatif yedek kontrolü
            if (ip.isEmpty()) {
                ip = jsonObj.value("ip").toString();
            }

            // Terminale yazdır
            qDebug() << "----------------------------------------";
            qDebug() << "Canlı IP Adresiniz:" << (ip.isEmpty() ? "Bulunamadı" : ip);
            qDebug() << "----------------------------------------";
            
            QCoreApplication::quit();
        } else {
            qDebug() << "İnternet bağlantı hatası:" << reply->errorString();
            QCoreApplication::quit();
        }
        reply->deleteLater();
    });

    // Güvenli istek yapısı oluşturuyoruz (User-Agent ekleyerek engel aşma)
    QNetworkRequest request;
    request.setUrl(QUrl("http://api.myip.com")); // Daha kararlı çalışan alternatif servis
    request.setHeader(QNetworkRequest::UserAgentHeader, "Mozilla/5.0 (Windows NT 10.0; Win64; x64)");

    manager->get(request);
}
