#pragma once

#include "IApi.h"
#include "NetworkManager.h"

class KanjiAliveApi : public IApi
{
    Q_OBJECT

public:

    explicit KanjiAliveApi(QObject* parent = nullptr) :
        IApi(parent), manager(new QNetworkAccessManager()) { };

    QNetworkReply* request(const QString& query) override;

private:
    QNetworkAccessManager* manager;
    const QString URL = "https://kanjialive-api.p.rapidapi.com/api/public/kanji/";
    const QByteArray API_KEY = "676d78085emsh6fc616b74256385p18076ejsnba097d7f1232";
};