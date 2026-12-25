// clear() of a {count, capacity, data} vector of 0x18-byte entries holding a reference at +8.
// Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct EntryD68AE0 {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
    u64 mUnk10;
};

struct VecD68AE0 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    EntryD68AE0* mData;    // 0x08

    void Clear();  // 0x7100D68AE0
};

// M: the release block is placed after the exit instead of before it
// 0x7100D68AE0
[[gnu::cold]] void VecD68AE0::Clear() {
    if (mCount) {
        EntryD68AE0* e = mData;
        EntryD68AE0* end = e + mCount;
#pragma nounroll
        for (; e != end; ++e)  // hot
            e->mRef.~TRef();  // inline warm 100 ~TRef
    }
    mCount = 0;
}
