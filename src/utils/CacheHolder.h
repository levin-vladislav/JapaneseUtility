#include "KanjiData.h"
#include <unordered_map>

struct CacheHolder
{
	/* Caches kanjis and returns them if requested
	*/
	static std::unordered_map<QString,KanjiData> cachedKanjis;
};
