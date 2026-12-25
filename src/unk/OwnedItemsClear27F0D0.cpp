// Clears an array of 16-byte items that own an object at +0x08 (released through vtable slot 1): the
// items are reset, then destroyed (the second pass finds them empty), then the count is cleared.
// Names are guesses.
#include "types.h"

struct Owned27F0D0 {
    virtual void _0();
    virtual void Destroy();  // vtable +0x08
};

struct OwnedItem27F0D0 {
    u64 mKey;             // 0x00
    Owned27F0D0* mOwned;  // 0x08

    void Reset() {
        if (Owned27F0D0* p = mOwned) {
            mOwned = nullptr;
            p->Destroy();
        }
    }
};

struct OwnedItems27F0D0 {
    u8 _0[0x58];
    s32 mCount;               // 0x58
    s32 mCapacity;            // 0x5C
    OwnedItem27F0D0* mItems;  // 0x60

    void Clear();  // 0x710027F0D0
};

// M: the original places the release blocks after each loop exit branch.
// 0x710027F0D0
void OwnedItems27F0D0::Clear() {
    if (mCount != 0) {  // hot
        OwnedItem27F0D0* it = mItems;
#pragma nounroll
        for (s64 left = mCount * (s32)sizeof(OwnedItem27F0D0); left != 0; left -= sizeof(OwnedItem27F0D0), ++it) {
            if (Owned27F0D0* p = it->mOwned) {
                it->mOwned = nullptr;  // warm 300
                p->Destroy();  // warm 300
            }
        }
        if (mCount != 0) {
            OwnedItem27F0D0* it = mItems;
#pragma nounroll
            for (s64 left = mCount * (s32)sizeof(OwnedItem27F0D0); left != 0; left -= sizeof(OwnedItem27F0D0), ++it) {
                if (Owned27F0D0* p = it->mOwned) {
                    it->mOwned = nullptr;  // warm 300
                    p->Destroy();  // warm 300
                }
            }
        }
    }
    mCount = 0;
}
