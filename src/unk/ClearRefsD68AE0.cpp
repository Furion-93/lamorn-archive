// clear() of a {count, capacity, data} vector of 0x18-byte entries holding a reference at +8.
// Names are guesses.
#include "types.h"
#include "util/HeapArray.h"
#include "util/RefCounted.h"

struct Entry {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
    u64 mUnk10;
};

struct VecD68AE0 : HeapArray<Entry> {
    void Clear();  // 0x7100D68AE0
};

// M: the release block is placed after the exit instead of before it
// 0x7100D68AE0
[[gnu::cold]] void VecD68AE0::Clear() {
    if (mCount) {
        Entry* e = mData;
        Entry* end = e + mCount;
#pragma nounroll
        for (; e != end; ++e)  // hot
            e->mRef.~TRef();  // inline warm 100 ~TRef
    }
    mCount = 0;
}

struct LargeEntry {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
    u8 mUnk10[0x80];
};

struct Vec : HeapArray<LargeEntry> {
    void Clear() __asm__("Fn_7101000464");  // 0x7101000464
};

// 0x7101000464
[[gnu::cold]] void Vec::Clear() {
    if (mCount) {
        LargeEntry* e = mData;
        LargeEntry* end = e + mCount;
#pragma nounroll
        for (; e != end; ++e)  // hot
            e->mRef.~TRef();  // inline warm 100 ~TRef
    }
    mCount = 0;
}
