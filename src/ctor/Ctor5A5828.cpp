// Drops every entry of the owner's entry vector (+0x40) whose bit 1 of the flag byte is clear
// and then goes on with the owner. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

// same layout as in src/util/VectorReserve.cpp
struct SharedEntry30 {
    u64 unk00[3];
    void* mPtr[2];  // 0x18, TSharedPtr
    u8 mFlag;       // 0x28
};

struct SharedEntry30Vector {
    u8 unk00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    SharedEntry30* mData;  // 0x18

    SharedEntry30* Erase(SharedEntry30* first, SharedEntry30* last);  // 0x7100407060
};

struct EntryOwner406FE8 {
    u8 unk00[0x40];
    SharedEntry30Vector mEntries;  // 0x40
};

struct EntryUser5A5828 {
    u8 unk00[0x10];
    EntryOwner406FE8* mOwner;  // 0x10
    u8 unk18[4];
    u8 mKind;                  // 0x1C, upper 5 bits
};

void Finish5A5828(EntryUser5A5828* self, u64 a1) __asm__("Fn_71005A58B4");

void PruneAndFinish5A5828(EntryUser5A5828* self, u64 a1) __asm__("_Z10Init5A5828P9Obj5A5828mf");

// 0x71005A5828
void PruneAndFinish5A5828(EntryUser5A5828* self, u64 a1) {  // hot 20000
    EntryOwner406FE8* owner = self->mOwner;
    if (owner->mEntries.mCount != 0) {
        SharedEntry30* it = owner->mEntries.mData;  // warm 10
#pragma nounroll
        do {
            if (!(it->mFlag & 2))  // warm 10
                it = owner->mEntries.Erase(Opaque(it), Opaque(it) + 1);  // cold
            else
                ++it;  // warm 10
        } while (it != owner->mEntries.mData + owner->mEntries.mCount);  // warm 10
    }
    Finish5A5828(self, a1);
}
