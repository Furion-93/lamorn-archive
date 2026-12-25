// Whether the owner is busy or any of its items has a zero count. Names are guesses.
#include "types.h"

struct ItemDD49D0 {
    u8 unk00[0x16];
    u16 mCount;  // 0x16
};

struct OwnerDD49D0 {
    u8 unk000[0x12C];
    s32 mPendingA;        // 0x12C
    s32 mPendingB;        // 0x130
    u8 unk134[0x64];
    s32 mItemCount;       // 0x198
    u8 unk19C[0x3C];
    ItemDD49D0** mItems;  // 0x1D8
};

bool AnyIdleDD49D0(const OwnerDD49D0* self);  // 0x7100DD49D0

// M: the original tests (b | a) with one orr and puts the busy return after the loop
// 0x7100DD49D0
bool AnyIdleDD49D0(const OwnerDD49D0* self) {
    if (self->mPendingB | self->mPendingA)
        return true;
    ItemDD49D0** it = self->mItems;
    ItemDD49D0** end = it + self->mItemCount;
    bool r = false;
    for (; it != end; ++it) {
        r = (*it)->mCount == 0;
        if (r)
            break;
    }
    return r;
}
