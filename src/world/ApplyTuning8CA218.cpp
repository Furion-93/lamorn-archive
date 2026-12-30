// Copies one of two tuning values (+0x634 for modes 1, 2 and 4, else +0x638) into the linked entity of
// type kTypeDamageShield (+0xED4), unless the owner is flagged (bit 1 of +0xDBD). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"

struct Tuning {
    u8 _000[0x634];
    f32 mValueA;  // 0x634
    f32 mValueB;  // 0x638
};

struct Linked : EntityBase {
    u8 _144[0xED4 - 0x144];
    f32 mValue;  // 0xED4
};

struct Owner : ComponentWith<Tuning> {
    u8 _038[0xD60 - 0x38];
    u32 mMode;        // 0xD60
    u8 _D64[0xD8C - 0xD64];
    u32 mLinked;      // 0xD8C
    u8 _D90[0xDBD - 0xD90];
    u8 mFlags;        // 0xDBD

    void ApplyTuning(EntityWorld* world) __asm__("_ZN11Owner8CA21811ApplyTuningEP11EntityWorld");  // 0x71008CA218
};

// 0x71008CA218
void Owner::ApplyTuning(EntityWorld* world) {  // hot
    if (mFlags & 2)
        return;
    Linked* e = (Linked*)FindTypedEntityOnce(world, mLinked, kTypeDamageShield);
    const f32* value;
    switch (mMode) {
    case 1:
    case 2:
    case 4:
        value = &mProps->mValueA;  // count 500
        break;
    default:
        value = &mProps->mValueB;  // count 2000
        break;
    }
    e->mValue = *value;
}
