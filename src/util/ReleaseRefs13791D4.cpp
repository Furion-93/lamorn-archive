// Releases every counted reference of an inline array of {key, reference, value} entries; the
// count and the storage are kept. Names are guesses.
#include "util/RefCounted.h"

struct RefEntry13791D4 {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
    u64 mValue;        // 0x10
};

struct RefArray13791D4 {
    s32 mCount;                    // 0x00
    RefEntry13791D4 mEntries[1];   // 0x08, the real length is not known

    void ReleaseAll();  // 0x71013791D4
};

// 0x71013791D4
[[gnu::cold]] void RefArray13791D4::ReleaseAll() {  // hot 10000
    RefEntry13791D4* data = mEntries;
    asm("" : "+r"(data));
    for (s64 i = 0; i < mCount; ++i) {  // warm 10
        RefCounted* r = data[i].mRef;  // warm 10
        if (__atomic_sub_fetch(&r->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 10
            data[i].mRef->Destroy();  // cold
    }
}
