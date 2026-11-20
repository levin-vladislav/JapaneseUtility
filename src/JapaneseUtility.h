#pragma once

#include <memory>
#include <iostream>
#include <qapplication.h>
#include <qwidget.h>
#include <QWindow>
#include <QVBoxLayout>
#include <QClipboard>
#include <qtimer.h>
#include <qlabel.h>
#include <Windows.h>
#include <windows.h>
#include <vector>
#include <QProcess>
#include <QCursor>
#include <qguiapplication.h>

#include "system/GlobalHotkey.h"
#include "system/SendInput.h"
#include "system/Clipboard.h"
#include "ui/TranslateWidget.h"
#include "networking/NetworkManager.h"
#include "networking/KanjiAliveApi.h"
#include "utils/Config.h"
#include "utils/WindowHelper.h"
#include "utils/CacheHolder.h"
#include "utils/AudioPlayer.h"


class JapaneseUtility
{
	GlobalHotkey hotkey;
	std::vector<QWidget*> widgets;	
	KanjiAliveApi* kanjiAliveApi;
	Config settings;
	ClipboardBackup clipboardBackup;
	QNetworkAccessManager* networkManager;
	AudioPlayer audioPlayer;

	
public:
	JapaneseUtility();
	void launchPdfReader();

	void showKanjiInfo(); 
	// shows selected kanji info in a widget

	void playAudio();
	// plays the audio track with given number

	void search();


};

