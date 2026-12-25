// Clears a pending flag, picks the slot object selected by the owner's index and binds it
// (Fn_71008ED218). Names are guesses.
#include "types.h"

struct Slot8ED194 {
    virtual void V00();
    virtual void V08();
    virtual void Prepare();  // +0x10
};

struct SlotEntry8ED194 {
    Slot8ED194* mSlot;  // +0x00
    u8 _08[0x8];
};

struct Pool8ED194 {
    u8 _00[0x570160];
    SlotEntry8ED194 mEntries[1];  // +0x570160
};

struct Config8ED194 {
    u8 _00[0x90];
    u8* mData;  // +0x90
};

struct Binder8ED194 {
    u8 _00[0x20];
    Config8ED194* mConfig;  // +0x20
    u8 _28[0x1038 - 0x28];
    u32 mOptions;  // +0x1038
    u8 _103C[0x1044 - 0x103C];
    u32 mFlags;  // +0x1044
    u8 _1048[0x1058 - 0x1048];
    u32 mIndex;  // +0x1058

    void Bind(Pool8ED194* pool, u32 mode);  // 0x71008ED194
};

// 0x71008ED218
void BindSlot8ED218(Slot8ED194* slot, Pool8ED194* pool, u8* data, u32 mode, u32 option)
    __asm__("Fn_71008ED218");

// 0x71008ED194
void Binder8ED194::Bind(Pool8ED194* pool, u32 mode) {
    bool pending = (mFlags & 0x1000) != 0;
    u32 m = pending ? 2 : mode;
    mFlags &= ~0x1000u;
    Slot8ED194* slot = pool->mEntries[mIndex & 0x1FFFF].mSlot;
    slot->Prepare();
    BindSlot8ED218(slot, pool, mConfig->mData, m, mOptions & 1);
}
