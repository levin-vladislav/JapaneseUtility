#pragma once

#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <qjsonparseerror.h>
#include <qjsondocument.h>
#include <qjsonobject.h>
#include "../ui/TranslateWidget.h"

class NetworkManager
{
signals:
	void managerFinished(QNetworkReply* reply);

public:
	void sendRequest(const QString& text);
	NetworkManager();

	QNetworkAccessManager manager;

};