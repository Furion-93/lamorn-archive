// Releases every counted reference of an inline array of {key, reference} entries; the count and
// the storage are kept. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct RefArray {
    s32 mCount;            // 0x00
    KeyedRef mEntries[1];  // 0x08, the real length is not known

    void ReleaseAll() __asm__("_ZN14RefArrayA220BC10ReleaseAllEv");  // 0x7100A220BC
};

// 0x7100A220BC
[[gnu::cold]] void RefArray::ReleaseAll() {  // hot 10000
    KeyedRef* data = mEntries;
    asm("" : "+r"(data));
    for (s64 i = 0; i < mCount; ++i) {  // warm 10
        RefCounted* r = data[i].mRef;  // warm 10
        if (DropCount(&r->mRefCount) <= 0)  // warm 10
            data[i].mRef->Destroy();  // cold
    }
}
