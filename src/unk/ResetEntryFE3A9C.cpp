// Drops an optional slot entry (+0x90, engaged flag +0xA8) and deletes an owned object (+0xB0).
// Names are guesses.
#include "types.h"

struct SlotEntryRef {
    u8 mData[0x18];
};
void ReleaseSlotEntryRef(SlotEntryRef* r);  // 0x71001DD0B4

struct Owned {
    virtual ~Owned();
};

struct Holder {
    u8 mUnk00[0x90];
    SlotEntryRef mEntry;  // 0x90
    u8 mHasEntry;         // 0xA8
    u8 mUnkA9[7];
    Owned* mOwned;        // 0xB0

    void Reset() __asm__("_ZN12HolderFE3A9C5ResetEv");  // 0x7100FE3A9C
};

// 0x7100FE3A9C
void Holder::Reset() {
    if (mHasEntry)  // hot
        ReleaseSlotEntryRef(&mEntry);
    Owned* owned = mOwned;
    mHasEntry = 0;
    if (owned) {
        mOwned = nullptr;  // warm 500
        delete owned;  // warm 500
    }
}
