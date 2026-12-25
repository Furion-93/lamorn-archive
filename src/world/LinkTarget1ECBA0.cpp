// Points the controller of the entity linked under 0xE7D5ED8B at the value 0x6D4 of the entity linked
// under 0x97EE0FEA (0 when there is none), flags it and lets it update (Fn_71001ECDC4). Mode 2 does
// nothing. Lookups as ParamTypedEntity (src/shapes/ParamTypedEntity.h). Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct State1ECBA0 {
    u8 _000[0x654];
    s32 mTargetValue;  // 0x654
    s32 mUnk658;       // 0x658
    u8 _65C[0x7B5 - 0x65C];
    bool mDirty;       // 0x7B5
};

struct Controller1ECBA0 {
    State1ECBA0* mState;  // 0x00
};

struct Owner1ECBA0 {
    u8 _000[0x208];
    Controller1ECBA0* mController;  // 0x208
};

struct Target1ECBA0 {
    u8 _000[0x6D4];
    s32 mValue;  // 0x6D4
};

void Update1ECDC4(Controller1ECBA0* c, EntityWorld* world, u32 mode, f32 t) __asm__("Fn_71001ECDC4");
void LinkTarget1ECBA0(EntityWorld* world, const ParamSet* params, u32 mode, f32 t) __asm__("fn_71001ECBA0");

// 0x71001ECBA0
void LinkTarget1ECBA0(EntityWorld* world, const ParamSet* params, u32 mode, f32 t) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(0xE7D5ED8B), 0xE7D5ED8B);  // inline GetCounted
    if (!e || mode == 2)
        return;
    Controller1ECBA0* c = ((Owner1ECBA0*)e)->mController;
    EntityBase* target = FindTypedEntityTwiceOnce(world, params->GetCounted(0x97EE0FEA), 0x97EE0FEA);  // inline GetCounted
    s32 value = target ? ((Target1ECBA0*)target)->mValue : 0;
    State1ECBA0* s = c->mState;
    s->mTargetValue = value;
    s->mUnk658 = 0;
    s->mDirty = true;
    Update1ECDC4(c, world, mode, t);
}
