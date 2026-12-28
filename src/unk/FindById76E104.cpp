// Lookup of an entry object by its id (+0x08) in an array of 16-byte slots {object, extra} at +0x1D0.
// Names are guesses.
#include "types.h"

struct IdEntry {
    u8 unk00[8];
    s32 mId;  // 0x08
};

struct IdSlot {
    IdEntry* mEntry;
    u64 mExtra;
};

struct IdSlotOwner76E104 {
    u8 unk00[0x1D0];
    s32 mCount;      // 0x1D0
    u8 unk1D4[4];
    IdSlot* mSlots;  // 0x1D8

    IdEntry* Find(s32 id) __asm__("_ZN17IdSlotOwner76E1044FindEi");  // 0x710076E104
};

// 0x710076E104
IdEntry* IdSlotOwner76E104::Find(s32 id) {
    for (IdSlot *it = mSlots, *end = it + mCount; it != end; ++it) {
        if (it->mEntry->mId == id)
            return it->mEntry;
    }
    return nullptr;
}
