#pragma once

#include <qobject.h>
#include <qstring.h>
#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <qjsonparseerror.h>
#include <qjsondocument.h>
#include <qjsonobject.h>
#include <QNetworkReply>
#include "NetworkManager.h"

class IApi : public QObject
{
	Q_OBJECT

public:
	explicit IApi(QObject* parent = nullptr) :
		QObject(parent) { }

	~IApi() override = default;

	virtual QNetworkReply* request(const QString& query) = 0;

signals:
	void requestFinished(const QByteArray& response);
	void requestFailed(const QString& error);
};
