// Clears an array of 16-byte items that own an object at +0x08 (released through vtable slot 1): the
// items are reset, then destroyed (the second pass finds them empty), then the count is cleared.
// Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct OwnedItem {
    u64 mKey;             // 0x00
    OwnedObject* mOwned;  // 0x08

    void Reset() {
        if (OwnedObject* p = mOwned) {
            mOwned = nullptr;
            p->Delete();
        }
    }
};

struct OwnedItems {
    u8 _0[0x58];
    s32 mCount;         // 0x58
    s32 mCapacity;      // 0x5C
    OwnedItem* mItems;  // 0x60

    void Clear() __asm__("_ZN16OwnedItems27F0D05ClearEv");  // 0x710027F0D0
};

// M: the original places the release blocks after each loop exit branch.
// 0x710027F0D0
void OwnedItems::Clear() {
    if (mCount != 0) {  // hot
        OwnedItem* it = mItems;
#pragma nounroll
        for (s64 left = mCount * (s32)sizeof(OwnedItem); left != 0; left -= sizeof(OwnedItem), ++it) {
            if (OwnedObject* p = it->mOwned) {
                it->mOwned = nullptr;  // warm 300
                p->Delete();  // warm 300
            }
        }
        if (mCount != 0) {
            OwnedItem* it = mItems;
#pragma nounroll
            for (s64 left = mCount * (s32)sizeof(OwnedItem); left != 0; left -= sizeof(OwnedItem), ++it) {
                if (OwnedObject* p = it->mOwned) {
                    it->mOwned = nullptr;  // warm 300
                    p->Delete();  // warm 300
                }
            }
        }
    }
    mCount = 0;
}
