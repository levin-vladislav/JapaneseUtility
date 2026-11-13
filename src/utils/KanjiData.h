#include <qjsonobject.h>
#include <qstring.h>

struct KanjiData
{
	KanjiData(QJsonObject json);
	KanjiData();
	const QString kanjiCharacter;
	const QString kanjiMeaning;
	const QString onyomi;
	const QString kunyomi;
	const QString radicalCharacter;
	const QString radicalMeaning;
	const int kanjiStrokeNumber;
	const int radicalStrokeNumber;
};