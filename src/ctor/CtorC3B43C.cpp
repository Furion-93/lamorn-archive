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

struct EntryUserC3B43C {
    u8 unk00[0x10];
    EntryOwner406FE8* mOwner;  // 0x10
    u8 unk18[4];
    u8 mKind;                  // 0x1C, upper 5 bits
};

void FinishC3B43C(EntryUserC3B43C* self, u64 a1) __asm__("Fn_7100341208");

void PruneAndFinishC3B43C(EntryUserC3B43C* self, u64 a1) __asm__("_Z10InitC3B43CP9ObjC3B43Cmf");

// 0x7100C3B43C
void PruneAndFinishC3B43C(EntryUserC3B43C* self, u64 a1) {  // hot 20000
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
    u8* target = *(u8**)((u8*)self + 0x20);
    *(u16*)(target + 0x8C) |= 0x40;
    FinishC3B43C(self, a1);
}
