#include "JapaneseUtility.h"

JapaneseUtility::JapaneseUtility()
{
	if (!hotkey.registerHotkey())
	{
		qDebug() << "hotkey not registered";
	}
	QObject::connect(&hotkey, &GlobalHotkey::triggered, [this] {
		ClipboardBackup::save();
		InputSender::copy();
		auto widget = new TranslateWidget;
        

        
		});


	qDebug() << "App is started!";
}