// Sets a 2-bit mode on an object looked up by handle in a world table, unless the controller's current
// item reports a busy state. Names are guesses.
#include "types.h"

struct State7367A0 {
    u8 _00[0x70];
    bool mBusy;  // 0x70
};

struct Item7367A0 {
    // slots 0x000-0x180 unknown
    virtual void _v000(); virtual void _v008(); virtual void _v010(); virtual void _v018(); virtual void _v020(); virtual void _v028(); virtual void _v030(); virtual void _v038(); virtual void _v040(); virtual void _v048(); virtual void _v050(); virtual void _v058(); virtual void _v060(); virtual void _v068(); virtual void _v070(); virtual void _v078(); virtual void _v080(); virtual void _v088(); virtual void _v090(); virtual void _v098(); virtual void _v0A0(); virtual void _v0A8(); virtual void _v0B0(); virtual void _v0B8(); virtual void _v0C0(); virtual void _v0C8(); virtual void _v0D0(); virtual void _v0D8(); virtual void _v0E0(); virtual void _v0E8(); virtual void _v0F0(); virtual void _v0F8(); virtual void _v100(); virtual void _v108(); virtual void _v110(); virtual void _v118(); virtual void _v120(); virtual void _v128(); virtual void _v130(); virtual void _v138(); virtual void _v140(); virtual void _v148(); virtual void _v150(); virtual void _v158(); virtual void _v160(); virtual void _v168(); virtual void _v170(); virtual void _v178(); virtual void _v180();
    virtual State7367A0* GetState();  // 0x188
};

struct ItemSlot7367A0 {
    Item7367A0* mItem;  // 0x00
    u8 _08[0x08];
};

struct Thing7367A0 {
    virtual void _v00();
    virtual void _v08();
    virtual void Refresh();  // 0x10
    u8 _08[0x33C];
    u8 mMode : 2;  // 0x344
};

struct Slot7367A0 {
    Thing7367A0* mThing;  // 0x00
    u8 _08[0x08];
};

struct World7367A0 {
    u8 _00[0x570160];
    Slot7367A0 mSlots[1];  // 0x570160
};

struct Config7367A0 {
    u8 _00[0x12A];
    bool mIgnoreItems;  // 0x12A
};

struct Ctrl7367A0 {
    u8 _00[0x30];
    Config7367A0* mConfig;  // 0x30
    u8 _38[0x90];
    u32 mHandle;  // 0xC8
    u8 _cc[0x2C];
    ItemSlot7367A0* mItems;  // 0xF8
    s32 mItemIndex;          // 0x100

    void SetMode(World7367A0* world, u32 mode);  // 0x71007367A0
};

// index[base] keeps the original operand order of the address add
// 0x71007367A0
void Ctrl7367A0::SetMode(World7367A0* world, u32 mode) {
    if (!mConfig->mIgnoreItems && mItemIndex[mItems].mItem->GetState()->mBusy)
        return;  // hot
    Thing7367A0* t = world->mSlots[mHandle & 0x1FFFF].mThing;  // warm 10
    t->Refresh();  // warm 10
    t->mMode = mode;  // warm 10
}
