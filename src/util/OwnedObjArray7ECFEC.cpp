// Destructor of an array of optionally owned objects (16-byte entries: owned flag, object); owned
// objects are deleted through vtable slot 1, then the buffer is freed. Names are guesses.
#include "util/MaybeOwnedObject.h"
#include "util/OwnedObject.h"
#include "util/String.h"

struct OwnedArray7ECFEC {
    s32 mCount;         // 0x0
    MaybeOwnedObject* mData;  // 0x8

    ~OwnedArray7ECFEC();  // 0x71007ECFEC
};

// 0x71007ECFEC
[[gnu::cold]] OwnedArray7ECFEC::~OwnedArray7ECFEC() {
#pragma nounroll
    for (MaybeOwnedObject *it = mData, *end = it + mCount; it != end; ++it)  // hot
        if (it->mOwned && it->mPtr)  // hot
            it->mPtr->Delete();  // hot
    Free(mData);
}
