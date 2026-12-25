// Links an owner (Owner8267BC, SetLinkedMode8267BC.cpp) to an entity handle at +0xDB0: on a change the
// entity at +0xD9C is updated (Fn_7100791360), and the mode follows the new entity's flag
// (EntityFlag7BD9F0) when it differs from bit 27 of the owner's flags. Names are guesses.
#include "game/EntityWorld.h"

bool EntityFlag7BD9F0(u64 handle, EntityWorld* world);  // 0x71007BD9F0
void Relink791360(EntityBase* e, EntityWorld* world) __asm__("Fn_7100791360");  // 0x7100791360

struct Owner8267BC {
    u8 _000[0xD9C];
    u32 mLinked;  // 0xD9C
    u8 _DA0[0xDB0 - 0xDA0];
    u32 mTarget;  // 0xDB0
    u8 _DB4[0xDBC - 0xDB4];
    u8 mFlags0[3];      // 0xDBC
    u8 mFlags3;         // 0xDBF, bit 3 (bit 27 of the flag word): mode on

    void SetMode(EntityWorld* world, bool on);  // 0x71008267BC
    void Link(EntityWorld* world, u64 handle);  // 0x71007BD928
};

// 0x71007BD928
void Owner8267BC::Link(EntityWorld* world, u64 handle) {
    bool on = false;
    if ((u32)handle != 0xFFFFFFFF)
        on = EntityFlag7BD9F0((u32)handle, world);  // cold
    if (mTarget != (u32)handle) {
        mTarget = (u32)handle;
        EntityBase* e = world->mEntries[mLinked & 0x1FFFF].mEntity;
        e->GetTypeId();
        Relink791360(e, world);
    }
    u32 bits = mFlags3 & 8;
    asm("" : "+r"(bits));  // keeps the shift in the compare
    if (on != bits >> 3)
        SetMode(world, on);  // cold
}
