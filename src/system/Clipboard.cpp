#include "Clipboard.h"

QMimeData* ClipboardBackup::backup = new QMimeData;

void ClipboardBackup::save()
{
	backup = new QMimeData;
	const QMimeData* current = QGuiApplication::clipboard()->mimeData();
	for (const QString& format : current->formats())
	{
		backup->setData(format, current->data(format));
	}
}

void ClipboardBackup::restore()
{
	QGuiApplication::clipboard()->setMimeData(backup);
}
