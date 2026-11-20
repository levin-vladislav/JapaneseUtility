#pragma once
#include <QSettings>
#include <QVariant>
#include <unordered_map>
#include <QString>

struct Config
{
	Config();
	QVariant get(QString key);
	void set(QString key, const QVariant& value);
	inline void setDefault() { settings.clear(); }
	
private:
	QSettings settings;
	inline static std::unordered_map<QString, QVariant> DEFAULT = 
	{
		{"pdfReaderLink", "C:\\Program Files\\BraveSoftware\\Brave-Browser\\Application\\brave.exe"},
		{"homeFile", "C:\\Users\\levislav\\Documents\\Japanese\\Main_Textbook.pdf"},
		{"page", 0},
		{"audioLink", "C:\\Users\\levislav\\Documents\\Japanese\\Minna no nihongo 1\\minna_shokyu_1_0%1.mp3"}
	};
	
};
