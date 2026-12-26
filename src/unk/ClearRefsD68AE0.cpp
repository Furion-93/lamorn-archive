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

struct Entry1000464 {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
    u8 mUnk10[0x80];
};

struct Vec1000464 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Entry1000464* mData;    // 0x08

    void Clear() __asm__("Fn_7101000464");  // 0x7101000464
};

// 0x7101000464
[[gnu::cold]] void Vec1000464::Clear() {
    if (mCount) {
        Entry1000464* e = mData;
        Entry1000464* end = e + mCount;
#pragma nounroll
        for (; e != end; ++e)  // hot
            e->mRef.~TRef();  // inline warm 100 ~TRef
    }
    mCount = 0;
}
