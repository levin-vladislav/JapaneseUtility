#include "KanjiData.h"
#include <vector>

struct CacheHolder
{
	/* Caches kanjis and returns them if requested
	*/

	static bool containKanji(char character);

	static std::vector<KanjiData> cachedKanjis;
};
