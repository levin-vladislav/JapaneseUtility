#pragma once
#include <qapplication.h>
#include <QClipboard>
#include <QMimeData>


class ClipboardBackup
{
	QMimeData* backup;
public:
	void save();
	void restore();
};
