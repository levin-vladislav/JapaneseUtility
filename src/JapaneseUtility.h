#pragma once

#include <iostream>
#include <qapplication.h>
#include <qwidget.h>
#include <QClipboard>
#include <qtimer.h>
#include <qlabel.h>
#include <Windows.h>
#include "system/GlobalHotkey.h"
#include "system/SendInput.h"
#include "system/Clipboard.h"
#include "ui/TranslateWidget.h"
#include "networking/NetworkManager.h"
#include <vector>
#include <QCursor>

class JapaneseUtility
{
	GlobalHotkey hotkey;
	NetworkManager networkManager;
	std::vector<QWidget*> widgets;
	
public:
	JapaneseUtility();

};
