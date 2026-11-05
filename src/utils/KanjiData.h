#include <qjsonobject.h>
#include <qstring.h>

class KanjiData
{
	QJsonObject json;
public:
	KanjiData(QJsonObject object);
	QString getKanjiCharacter();
	QString getKanjiMeaning();
	QString getOnyomi();
	QString getKunyomi();
	QString getRadicalCharacter();
	QString getRadicalMeaning();
	int getKanjiStrokeNumber();
	int getRadicalStrokeNumber();
};