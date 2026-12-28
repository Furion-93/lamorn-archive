// Data pointer (+0x38) of the entity an object refers to: the handle comes from the first of two
// optional links, else from the object itself. The entity table slot is used unchecked. Names are
// guesses.
#include "game/EntityWorld.h"

struct HandleLink {
    u8 unk00[0x18];
    u32 mHandle;  // 0x18
};

struct HandleSource {
    u8 unk00[8];
    u32 mHandle;  // 0x08
    u8 unk0C[0x188 - 0xC];
    HandleLink* mPrimary;    // 0x188
    HandleLink* mSecondary;  // 0x190
};

struct HandleUser {
    u8 unk00[8];
    HandleSource* mSource;  // 0x08
};

struct EntityData {
    u8 unk00[0x38];
    void* mData;  // 0x38
};

void* HandleOwnerData(const HandleUser* u, EntityWorld* world)
    __asm__("_Z21HandleOwnerData4D3818PK16HandleUser4D3818P11EntityWorld");  // 0x71004D3818

// 0x71004D3818
void* HandleOwnerData(const HandleUser* u, EntityWorld* world) {
    HandleSource* src = u->mSource;
    const u32* handle;
    if (src->mPrimary)
        handle = &src->mPrimary->mHandle;  // cold
    else
        handle = src->mSecondary ? &src->mSecondary->mHandle : &src->mHandle;
    return ((EntityData*)world->mEntries[*handle & 0x1FFFF].mEntity)->mData;
}
