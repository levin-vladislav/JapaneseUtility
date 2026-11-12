//#include "NetworkManager.h"
//#include "../utils/KanjiData.h"
//
//void NetworkManager::managerFinished
//(QNetworkReply* reply, TranslateWidget* widget)
//{
//	QString respond = "Error occured";
//	if (reply->error() != QNetworkReply::NoError)
//	{
//		respond = "Error occured";
//	}
//	else
//	{
//        QByteArray data = reply->readAll();
//
//        QJsonParseError error;
//        QJsonDocument document = QJsonDocument::fromJson(data, &error);
//
//        if (error.error != QJsonParseError::NoError)
//        {
//            qDebug() << "Invalid JSON:"
//                << error.errorString();
//
//            reply->deleteLater();
//            return;
//        }
//
//        if (!document.isObject())
//        {
//            qDebug() << "Expected JSON object";
//
//            reply->deleteLater();
//            return;
//        }
//
//        QJsonObject object = document.object();
//        KanjiData kanji = KanjiData(object);
//        respond = kanji.getKanjiCharacter() + "\n" + kanji.getKanjiMeaning();
//	}
//
//    widget->setText(respond);
//    reply->deleteLater();
//
//}
//
//NetworkManager::NetworkManager()
//{
//    manager = new QNetworkAccessManager();
//}
//
//void NetworkManager::sendRequest(const QString& text, TranslateWidget* widget)
//{
//    QNetworkRequest request(
//        QUrl("https://kanjialive-api.p.rapidapi.com/api/public/kanji/"
//            + QUrl::toPercentEncoding(text))
//    );
//    request.setHeader(
//        QNetworkRequest::ContentTypeHeader,
//        "application/json"
//    );
//
//    request.setRawHeader(
//        "X-RapidAPI-Host",
//        "kanjialive-api.p.rapidapi.com"
//    );
//
//    request.setRawHeader(
//        "X-RapidAPI-Key",
//        "676d78085emsh6fc616b74256385p18076ejsnba097d7f1232"
//    );
//
//    QNetworkReply* reply = manager->get(request);
//
//    QObject::connect(reply, &QNetworkReply::finished,
//        [this, widget, reply]()
//        {
//            managerFinished(reply, widget);
//        });
//
//}