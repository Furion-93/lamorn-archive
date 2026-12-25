// Releases the references of an array of 0x10-byte items holding a TRef at +0x08 and sets the count to
// zero ({count, data}). Names are guesses.
#include "util/RefCounted.h"

struct RefItem5A640 {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08
};

struct RefItemArray5A640 {
    s32 mCount;            // 0x00
    RefItem5A640* mData;   // 0x08

    void Clear();  // 0x710005A640
};

// 0x710005A640
void RefItemArray5A640::Clear() {  // hot
    if (mCount != 0) {
        RefItem5A640 *it = mData, *end = mData + mCount;
#pragma nounroll
        do {
            it->mRef.~TRef();  // inline hot ~TRef
        } while (++it != end);
    }
    mCount = 0;
}
