#include <QNetworkAccessManager>
#include <QNetworkReply>
#include <qjsonparseerror.h>
#include <qjsondocument.h>
#include <qjsonobject.h>
#include "../ui/TranslateWidget.h"

class NetworkManager
{
	static QNetworkAccessManager* manager;

signals:
	static void managerFinished(QNetworkReply* reply);

public:
	static void sendRequest(const QString& text);
	NetworkManager();

};