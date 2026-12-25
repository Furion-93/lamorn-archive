// Data pointer (+0x38) of the entity an object refers to: the handle comes from the first of two
// optional links, else from the object itself. The entity table slot is used unchecked. Names are
// guesses.
#include "game/EntityWorld.h"

struct HandleLink4D3818 {
    u8 unk00[0x18];
    u32 mHandle;  // 0x18
};

struct HandleSource4D3818 {
    u8 unk00[8];
    u32 mHandle;  // 0x08
    u8 unk0C[0x188 - 0xC];
    HandleLink4D3818* mPrimary;    // 0x188
    HandleLink4D3818* mSecondary;  // 0x190
};

struct HandleUser4D3818 {
    u8 unk00[8];
    HandleSource4D3818* mSource;  // 0x08
};

struct EntityData4D3818 {
    u8 unk00[0x38];
    void* mData;  // 0x38
};

void* HandleOwnerData4D3818(const HandleUser4D3818* u, EntityWorld* world);  // 0x71004D3818

// 0x71004D3818
void* HandleOwnerData4D3818(const HandleUser4D3818* u, EntityWorld* world) {
    HandleSource4D3818* src = u->mSource;
    const u32* handle;
    if (src->mPrimary)
        handle = &src->mPrimary->mHandle;  // cold
    else
        handle = src->mSecondary ? &src->mSecondary->mHandle : &src->mHandle;
    return ((EntityData4D3818*)world->mEntries[*handle & 0x1FFFF].mEntity)->mData;
}
