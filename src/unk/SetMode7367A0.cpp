// Sets a 2-bit mode on an object behind a handle, unless the controller's current
// item reports a busy state. Names are guesses.
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "util/VirtualSlots.h"

struct State {
    u8 _00[0x70];
    bool mBusy;  // 0x70
};

struct Item : VirtualSlots<49> {
    virtual State* GetState();  // +0x188
};

struct ItemSlot {
    Item* mItem;  // 0x00
    u8 _08[0x08];
};

struct Thing : EntityHead {
    u8 _1D[0x344 - 0x1D];
    u8 mMode : 2;  // 0x344
};

struct Config {
    u8 _00[0x12A];
    bool mIgnoreItems;  // 0x12A
};

struct Ctrl : ComponentWith<Config> {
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
    if (!mProps->mIgnoreItems && mItemIndex[mItems].mItem->GetState()->mBusy)
        return;  // hot
    Thing* t = EntityAt<Thing>(world, mHandle);  // warm 10
    t->GetTypeId();  // warm 10
    t->mMode = mode;  // warm 10
}
