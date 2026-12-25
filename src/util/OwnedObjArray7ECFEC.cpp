// Destructor of an array of optionally owned objects (16-byte entries: owned flag, object); owned
// objects are deleted through vtable slot 1, then the buffer is freed. Names are guesses.
#include "util/String.h"

struct OwnedObj7ECFEC {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedEntry7ECFEC {
    u8 mOwned;              // 0x0
    OwnedObj7ECFEC* mObj;   // 0x8
};

struct OwnedArray7ECFEC {
    s32 mCount;               // 0x0
    OwnedEntry7ECFEC* mData;  // 0x8

    ~OwnedArray7ECFEC();  // 0x71007ECFEC
};

// 0x71007ECFEC
[[gnu::cold]] OwnedArray7ECFEC::~OwnedArray7ECFEC() {
#pragma nounroll
    for (OwnedEntry7ECFEC *it = mData, *end = it + mCount; it != end; ++it)  // hot
        if (it->mOwned && it->mObj)  // hot
            it->mObj->Delete();  // hot
    Free(mData);
}
