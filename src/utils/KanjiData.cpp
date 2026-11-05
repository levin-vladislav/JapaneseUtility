#include "KanjiData.h"

KanjiData::KanjiData(QJsonObject object)
	: json(object) { }

QString KanjiData::getKanjiCharacter()
{
	return json["kanji"].toObject()["character"].toString();
}

QString KanjiData::getKanjiMeaning()
{
	return json["kanji"].toObject()["meaning"].toObject()["english"].toString();
}

QString KanjiData::getOnyomi()
{
	return json["kanji"].toObject()["onyomi"].toObject()["katakana"].toString();
}

QString KanjiData::getKunyomi()
{
	return json["kanji"].toObject()["kunyomi"].toObject()["hiragana"].toString();
}

QString KanjiData::getRadicalCharacter()
{
	return json["radical"].toObject()["character"].toString();
}

QString KanjiData::getRadicalMeaning()
{
	return json["radical"].toObject()["meaning"].toObject()["english"].toString();
}

int KanjiData::getKanjiStrokeNumber()
{
	return json["kanji"].toObject()["strokes"].toObject()["count"].toInt();
}

int KanjiData::getRadicalStrokeNumber()
{
	return json["kanji"].toObject()["radical"].toObject()["strokes"].toInt();
}