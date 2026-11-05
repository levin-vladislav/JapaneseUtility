#pragma once
#include <qapplication.h>
#include <QClipboard>
#include <QMimeData>


class ClipboardBackup
{
	static QMimeData* backup;
public:
	static void save();
	static void restore();
};
