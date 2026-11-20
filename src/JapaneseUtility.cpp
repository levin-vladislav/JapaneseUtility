#include "JapaneseUtility.h"

JapaneseUtility::JapaneseUtility()
	:
	settings(Config()),
	clipboardBackup(ClipboardBackup()),
	kanjiAliveApi(new KanjiAliveApi()),
	audioPlayer(AudioPlayer())

{
	if (!hotkey.registerHotkey())
	{
		qDebug() << "hotkey not registered";
	}

	QObject::connect(&hotkey, &GlobalHotkey::kanji_triggered, [this]() { showKanjiInfo(); });
	QObject::connect(&hotkey, &GlobalHotkey::audio_triggered, [this]() { playAudio(); });

	qDebug() << "App is started!";

	launchPdfReader();
}

void JapaneseUtility::launchPdfReader()
{
	QProcess* process = new QProcess();

	QString homeFile = settings.get("homeFile").toString();
	int page = 50;
	QString program = "C:\\Program Files\\BraveSoftware\\Brave-Browser\\Application\\brave.exe";

	QStringList arguments;
	arguments << QString("file:\\\\%1#page=%2").arg(homeFile).arg(page);

	process->start(program, arguments);

	if (process->waitForStarted()) {
		qDebug() << "PDF opened! Running on PID:" << process->processId();
	}
	else
	{
		int errorId = static_cast<int>(process->error());

		QString errorText = process->errorString();

		qDebug() << "Process failed to start!";
		qDebug() << "Error ID Code:" << errorId;
		qDebug() << "Reason:" << errorText;
	}
}

void JapaneseUtility::showKanjiInfo()
{
	// 1. get selected kanji
	InputSender::copy();
	const QMimeData* mimeData = QGuiApplication::clipboard()->mimeData();
	if (!mimeData->hasText())
	{
		return;
	}
	if (mimeData->text().length() == 1)
	{
		// 2. creating widget
		TranslateWidget* widget = new TranslateWidget();
		widget->setText("Loading...");
		QString text = mimeData->text();

		// 3. Showing information on widget (from cache or api)
		if (CacheHolder::cachedKanjis.contains(text))
		{
			KanjiData kanji = CacheHolder::cachedKanjis[text];
			QString kanjiCharacter = kanji.kanjiCharacter;
			QString kanjiMeaning = kanji.kanjiMeaning;
			qDebug() << "Taken from cache";
			widget->setText(kanjiCharacter.append("\n").append(kanjiMeaning));
		}
		else
		{
			QNetworkReply* reply = kanjiAliveApi->request(text);
			QObject::connect(reply, &QNetworkReply::finished,
				[reply, widget]()
				{
					QString respond;
					if (reply->error() != QNetworkReply::NoError)
					{
						respond = "Error occured";
					}
					else
					{
						QByteArray data = reply->readAll();

						QJsonParseError error;
						QJsonDocument document = QJsonDocument::fromJson(data, &error);

						if (error.error != QJsonParseError::NoError)
						{
							qDebug() << "Invalid JSON:"
								<< error.errorString();

							reply->deleteLater();
							return;
						}

						if (!document.isObject())
						{
							qDebug() << "Expected JSON object";

							reply->deleteLater();
							return;
						}

						QJsonObject object = document.object();

						KanjiData kanji = KanjiData(object);
						QString kanjiCharacter = kanji.kanjiCharacter;
						CacheHolder::cachedKanjis.insert({kanjiCharacter, kanji});
						QString kanjiMeaning = kanji.kanjiMeaning;
						widget->setText(kanjiCharacter.append("\n").append(kanjiMeaning));
						qDebug() << "Received from the server";
						qDebug() << "Kanji meaning: " << kanjiMeaning;
					}

				});
			QObject::connect(reply, &QNetworkReply::errorOccurred,
				[reply, widget](QNetworkReply::NetworkError code)
				{
					widget->setText("Error occured");
				}
			);
		}
	}	
}

void JapaneseUtility::playAudio()
{
	InputSender::copy();
	const QMimeData* mimeData = QGuiApplication::clipboard()->mimeData();
	if (!mimeData->hasText())
	{
		return;
	}
	QString text = mimeData->text();
	if (text.contains("CD") && text.length() == 4)
	{
		QString url_string = settings.get("audioLink").toString().arg(text.sliced(2, 2));
		qDebug() << "Url string: " << url_string;
	}

}