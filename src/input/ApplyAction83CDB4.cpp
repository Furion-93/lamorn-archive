// Applies an action id to a controller: an empty request (kNoAction) uses the stored id (+0xCC8);
// an id that is still empty then takes the owner description's id (+0x1C). The entity named by the
// handle (+0xD8C) is refreshed and uses the damage responses of the id; a set id is remembered (+0xCDC), and for
// controllers of kind 0xD8 it is applied right away (0x71007AF554). Names are guesses.
#include "game/DamageComponent.h"
#include "util/DefaultId20.h"

constexpr u32 kNoAction83CDB4 = 0x1344B4AA;

struct Entity83CDB4 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Refresh();  // +0x10
};

struct EntityEntry83CDB4 {
    Entity83CDB4* mEntity;
    u64 mUnk08;
};

struct World83CDB4 {
    u8 _000000[0x570160];
    EntityEntry83CDB4 mEntries[1];  // 0x570160
};

struct Desc83CDB4 {
    u8 _00[0x1C];
    DefaultId20 mId;  // 0x1C
};

struct Ctrl83CDB4 {
    u8 _000[0x1C];
    u8 mKind;            // 0x1C, kind in the upper 5 bits
    u8 _01D[0x30 - 0x1D];
    Desc83CDB4* mDesc;   // 0x30
    u8 _038[0xCC8 - 0x38];
    DefaultId20 mId;     // 0xCC8
    DefaultId20 mApplied;  // 0xCDC
    u8 _CF0[0xD8C - 0xCF0];
    u32 mHandle;         // 0xD8C

    void Apply(World83CDB4* world, const DefaultId20* id);  // 0x710083CDB4
};

extern const u32 g_7101A37B54 __asm__("g_7101A37B54");  // 0x7101A37B54
void ApplyAction7AF554(Ctrl83CDB4* c, World83CDB4* world, u32 arg, DefaultId20* id)
    __asm__("Fn_71007AF554");  // 0x71007AF554

// 0x710083CDB4
void Ctrl83CDB4::Apply(World83CDB4* world, const DefaultId20* id) {
    DefaultId20 cur = *(id->w[0] == kNoAction83CDB4 ? &mId : id);
    if (cur.w[0] == kNoAction83CDB4) {
        cur = mDesc->mId;
        Entity83CDB4* e = world->mEntries[mHandle & 0x1FFFF].mEntity;
        e->Refresh();
        ((DamageResponder*)e)->UseDefaultResponseSet();
    } else {
        Entity83CDB4* e = world->mEntries[mHandle & 0x1FFFF].mEntity;  // cold
        e->Refresh();  // cold
        ((DamageResponder*)e)->UseResponseSet(&cur.w[0]);  // cold
    }
    if (cur.w[0] == kNoAction83CDB4)
        return;
    if ((mKind & 0xF8) != 0xD8) {
        mApplied = cur;  // count 10
        return;  // count 10
    }
    mApplied = kDefaultId20;
    ApplyAction7AF554(this, world, g_7101A37B54, &cur);
}
