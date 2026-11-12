#include "JapaneseUtility.h"

JapaneseUtility::JapaneseUtility()
{
	Config::setDefault();
	//window->resize(600, 800);
	if (!hotkey.registerHotkey())
	{
		qDebug() << "hotkey not registered";
	}

	QObject::connect(&hotkey, &GlobalHotkey::kanji_triggered, showKanjiInfo);
	QObject::connect(&hotkey, &GlobalHotkey::audio_triggered, playAudio);

	qDebug() << "App is started!";

	launchPdfReader();
}

void JapaneseUtility::launchPdfReader()
{
	
	QProcess* process = new QProcess();

	//QString program = Config::get("pdfReaderLink").toString();
	QString homeFile = Config::get("homeFile").toString();
	int page = 50;//Config::get("page").toInt();
	QString program = "C:\\Program Files\\BraveSoftware\\Brave-Browser\\Application\\brave.exe";
	qDebug() << "Program: " << program;

	QStringList arguments = {};
	arguments << QString("file:\\\\%1#page=%2").arg(homeFile).arg(page);
	qDebug() << QString("file:\\\\%1#page=%2").arg(homeFile).arg(page);

	process->start(program, arguments);

	if (process->waitForStarted()) {
		qDebug() << "PDF opened! Running on PID:" << process->processId();
	}
	else
	{
		// 1. Get the numeric Error ID (Enum value)
		int errorId = static_cast<int>(process->error());

		// 2. Get the human-readable explanation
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
	if (mimeData->hasText())
	{
		if (mimeData->text().length() == 1)
		{

		}
	}


	// 2. request or get cached info

	// 3. make a widget


	//std::unique_ptr<TranslateWidget> wg = std::make_unique<TranslateWidget>(TranslateWidget());
	
}

void JapaneseUtility::playAudio()
{

}