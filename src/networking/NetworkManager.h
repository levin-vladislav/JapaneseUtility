#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <qjsonparseerror.h>
#include <qjsondocument.h>
#include <qjsonobject.h>
#include "../ui/TranslateWidget.h"

class NetworkManager
{
	QNetworkAccessManager* manager;

signals:
	void managerFinished(QNetworkReply* reply, TranslateWidget* widget);

public:
	void sendRequest(const QString& text, TranslateWidget* widget);
	NetworkManager();

};