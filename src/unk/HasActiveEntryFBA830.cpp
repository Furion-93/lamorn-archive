// Whether an object of kind 27 (upper five bits of the byte at +0x1C) is active: its flag at +0x1C0 is
// set or one of its 16-byte entries (array at +0x1E0) has a non-zero first word. 10 callers. Names
// are guesses.
#include "types.h"

struct Entry {
    u32 mValue;
    u8 pad04[0xC];
};

struct Object {
    u8 pad00[0x1C];
    u8 mKindBits;  // 0x1C: kind in the upper five bits
    u8 pad1D[0x1C0 - 0x1D];
    u32 mActive;  // 0x1C0
    u8 pad1C4[0x1E0 - 0x1C4];
    s32 mCount;  // 0x1E0
    s32 mCapacity;  // 0x1E4
    Entry* mData;  // 0x1E8
};

bool HasActiveEntry(const Object* self) __asm__("_Z20HasActiveEntryFBA830PK12ObjectFBA830");  // 0x7100FBA830

// 0x7100FBA830
bool HasActiveEntry(const Object* self) {
    if ((self->mKindBits & 0xF8) != 0xD8)
        return false;
    if (self->mActive)
        return true;
    for (const Entry *it = self->mData, *end = it + self->mCount; it != end; ++it) {
        if (it->mValue)
            return true;
    }
    return false;
}
