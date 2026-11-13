#include "KanjiAliveApi.h"


QNetworkReply* KanjiAliveApi::request(const QString& query)
{
    QNetworkRequest request(
        QUrl(URL
            + QUrl::toPercentEncoding(query))
    );
    request.setHeader(
        QNetworkRequest::ContentTypeHeader,
        "application/json"
    );

    request.setRawHeader(
        "X-RapidAPI-Host",
        "kanjialive-api.p.rapidapi.com"
    );

    request.setRawHeader(
        "X-RapidAPI-Key",
        API_KEY
    );

    qDebug() << "KanjiAliveApi::request(): ";
    if (manager == nullptr) { qDebug() << "manager = nullptr";  }
    QNetworkReply* reply = manager->get(request);
    if (reply == nullptr)
    {
        qDebug() << "reply is nullptr";
    }
    else
    {
        qDebug() << "reply is not nullptr";
    }
    return reply;
}