#pragma once
#include <QSettings>
#include <QVariant>
#include <unordered_map>
#include <QString>

struct Config
{
	Config();
	static QVariant get(QString key);
	static void set(QString key, const QVariant& value);
	static inline void setDefault() { settings.clear(); }

private:
	static QSettings settings;
	inline static std::unordered_map<QString, QVariant> DEFAULT = 
	{
		{"pdfReaderLink", "C:\Program Files\BraveSoftware\Brave-Browser\Application\brave.exe"},
		{"homeFile", "C:\\Users\\levislav\\Documents\\Japanese\\Main_Textbook.pdf"},
		{"page", 0}
	};
	
};
