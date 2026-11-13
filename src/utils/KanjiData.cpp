#include "KanjiData.h"

KanjiData::KanjiData(QJsonObject json)
	:
	kanjiCharacter(json["kanji"].toObject()["character"].toString()),
	kanjiMeaning(json["kanji"].toObject()["meaning"].toObject()["english"].toString()),
	onyomi(json["kanji"].toObject()["onyomi"].toObject()["katakana"].toString()),
	kunyomi(json["kanji"].toObject()["kunyomi"].toObject()["hiragana"].toString()),
	radicalCharacter(json["radical"].toObject()["character"].toString()),
	radicalMeaning(json["radical"].toObject()["meaning"].toObject()["english"].toString()),
	kanjiStrokeNumber(json["kanji"].toObject()["strokes"].toObject()["count"].toInt()),
	radicalStrokeNumber(json["kanji"].toObject()["radical"].toObject()["strokes"].toInt()) {}

KanjiData::KanjiData()
	:
	kanjiCharacter(),
	kanjiMeaning(),
	onyomi(),
	kunyomi(),
	radicalCharacter(),
	radicalMeaning(),
	kanjiStrokeNumber(0),
	radicalStrokeNumber(0) {}