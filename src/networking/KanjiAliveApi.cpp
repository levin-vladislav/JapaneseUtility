//#include "KanjiAliveApi.h"
//
//void KanjiAliveApi::request(const QString& query)
//{
//    QNetworkRequest request(
//        QUrl(URL
//            + QUrl::toPercentEncoding(query))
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
//        API_KEY
//    );
//}