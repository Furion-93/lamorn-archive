// Sets a 2-bit mode on an object behind a handle, unless the controller's current
// item reports a busy state. Names are guesses.
#include "game/EntityWorld.h"

struct State {
    u8 _00[0x70];
    bool mBusy;  // 0x70
};

struct Item {
    struct VTable {
        u8 _000[0x188];
        State* (*mGetState)(Item* self);  // 0x188
    };

    State* GetState() { return mVtable->mGetState(this); }

    const VTable* mVtable;  // 0x00
};

struct ItemSlot {
    Item* mItem;  // 0x00
    u8 _08[0x08];
};

struct Thing {
    virtual void _v00();
    virtual void _v08();
    virtual void Refresh();  // 0x10
    u8 _08[0x33C];
    u8 mMode : 2;  // 0x344
};

struct Config {
    u8 _00[0x12A];
    bool mIgnoreItems;  // 0x12A
};

struct Ctrl {
    u8 _00[0x30];
    Config* mConfig;  // 0x30
    u8 _38[0x90];
    u32 mHandle;  // 0xC8
    u8 _cc[0x2C];
    ItemSlot* mItems;  // 0xF8
    s32 mItemIndex;          // 0x100

    void SetMode(EntityWorld* world, u32 mode) __asm__("_ZN10Ctrl7367A07SetModeEP11World7367A0j");  // 0x71007367A0
};

// index[base] keeps the original operand order of the address add
// 0x71007367A0
void Ctrl::SetMode(EntityWorld* world, u32 mode) {
    if (!mConfig->mIgnoreItems && mItemIndex[mItems].mItem->GetState()->mBusy)
        return;  // hot
    Thing* t = (Thing*)world->mEntries[SlotOf(mHandle)].mEntity;  // warm 10
    t->Refresh();  // warm 10
    t->mMode = mode;  // warm 10
}
