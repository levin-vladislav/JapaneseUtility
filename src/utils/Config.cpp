#include "Config.h"

Config::Config() :
	settings("Levislav", "JapaneseUtility")
{}

QVariant Config::get(QString key)
{
	QVariant default_value = DEFAULT[key];
	return settings.value(key, default_value);
}

void Config::set(QString key, const QVariant& value)
{
	settings.setValue(key, value);
}
