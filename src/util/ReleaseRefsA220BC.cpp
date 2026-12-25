// Releases every counted reference of an inline array of {key, reference} entries; the count and
// the storage are kept. Names are guesses.
#include "util/RefCounted.h"

struct RefEntryA220BC {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};

struct RefArrayA220BC {
    s32 mCount;                    // 0x00
    RefEntryA220BC mEntries[1];    // 0x08, the real length is not known

    void ReleaseAll();  // 0x7100A220BC
};

// 0x7100A220BC
[[gnu::cold]] void RefArrayA220BC::ReleaseAll() {  // hot 10000
    RefEntryA220BC* data = mEntries;
    asm("" : "+r"(data));
    for (s64 i = 0; i < mCount; ++i) {  // warm 10
        RefCounted* r = data[i].mRef;  // warm 10
        if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            data[i].mRef->Destroy();  // cold
    }
}
