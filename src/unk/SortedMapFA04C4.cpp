// A map of sorted u32 keys with parallel 8-byte values (an f32 first): tests the value of a key
// against a threshold. Names are guesses.
#include "types.h"
#include "util/SortedMap.h"
#include "util/SortedSearch.h"

struct Value {
    f32 mValue;
    u32 mUnk04;
};

bool ValueAtMost(const SortedMap<Value>* map, const u32* key, f32 limit)
    __asm__("_Z17ValueAtMostFA04C4PK15SortedMapFA04C4PKjf");  // 0x7100FA04C4

// M: like MapEnumValue, the original keeps the `and` of the length after the count > 0 check (LLVM 19
// drops it through the dominating condition) and lays the found path out last.
// 0x7100FA04C4
bool ValueAtMost(const SortedMap<Value>* map, const u32* key, f32 limit) {
    const u32* first = map->mKeys;
    const u32* last = first + map->mCount;
    u32 k = *key;
    first = LowerBound(first, last, k);
    if (first == last || *first > k || !map->mValues)
        return false;
    return map->mValues[first - map->mKeys].mValue <= limit;
}
