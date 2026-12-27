// Drops every entry of the owner's entry vector (+0x40) whose bit 1 of the flag byte is clear
// (Fn_7100406FE8, called before an update, see src/shapes/UpdateOrDefer.h).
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

struct EntryUser406FE8 {
    u8 unk00[0x10];
    EntryOwner406FE8* mOwner;  // 0x10
};

void PruneEntries406FE8(EntryUser406FE8* self);  // 0x7100406FE8

// m: the original keeps &owner->mEntries and the element size in registers across the loop and
// spills them around the Erase call (scheduling/register choice only)
// 0x7100406FE8
void PruneEntries406FE8(EntryUser406FE8* self) {
    EntryOwner406FE8* owner = self->mOwner;
    if (owner->mEntries.mCount == 0)
        return;  // hot 100000
    SharedEntry30* it = owner->mEntries.mData;  // warm 10
#pragma nounroll
    do {
        if (!(it->mFlag & 2))  // warm 10
            it = owner->mEntries.Erase(it, it + 1);  // cold
        else
            ++it;  // warm 10
    } while (it != owner->mEntries.mData + owner->mEntries.mCount);  // warm 10
}

struct EntryUserC4883C {
    u8 unk00[0x10];
    EntryOwner406FE8* mOwner;  // 0x10
    u8 unk18[4];
    u8 mKind;                  // 0x1C, upper 5 bits
};
void FinishC4883C(EntryUserC4883C* self, u64 a1) __asm__("Fn_710018B4E0");

void PruneAndFinishC4883C(EntryUserC4883C* self, u64 a1) __asm__("fn_7100C4883C");
// 0x7100C4883C
void PruneAndFinishC4883C(EntryUserC4883C* self, u64 a1) {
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
    if ((self->mKind & 0xF8) == 0xD8)  // hot 20000
        FinishC4883C(self, a1);  // warm 10
}
