// Drops an optional slot entry (+0x90, engaged flag +0xA8) and deletes an owned object (+0xB0).
// Names are guesses.
#include "types.h"

struct SlotEntryRef {
    u8 mData[0x18];
};
void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4

struct OwnedFE3A9C {
    virtual ~OwnedFE3A9C();
};

struct HolderFE3A9C {
    u8 mUnk00[0x90];
    SlotEntryRef mEntry;   // 0x90
    u8 mHasEntry;          // 0xA8
    u8 mUnkA9[7];
    OwnedFE3A9C* mOwned;   // 0xB0

    void Reset();  // 0x7100FE3A9C
};

// 0x7100FE3A9C
void HolderFE3A9C::Reset() {
    if (mHasEntry)  // hot
        ReleaseSlotEntryRef(&mEntry);
    OwnedFE3A9C* owned = mOwned;
    mHasEntry = 0;
    if (owned) {
        mOwned = nullptr;  // warm 500
        delete owned;  // warm 500
    }
}
