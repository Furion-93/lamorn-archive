// Points the controller of the entity linked under kTypePlayerAnimator at the value 0x6D4 of the entity linked
// under kTypePlayerLocomotion (0 when there is none), flags it and lets it update (Fn_71001ECDC4). Mode 2 does
// nothing. Lookups as ParamTypedEntity (src/shapes/ParamTypedEntity.h). Names are guesses.
#include "game/ComponentTypes.h"
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

struct State {
    u8 _000[0x654];
    s32 mTargetValue;  // 0x654
    s32 mUnk658;       // 0x658
    u8 _65C[0x7B5 - 0x65C];
    bool mDirty;       // 0x7B5
};

struct Controller {
    State* mState;  // 0x00
};

struct Owner {
    u8 _000[0x208];
    Controller* mController;  // 0x208
};

struct Target {
    u8 _000[0x6D4];
    s32 mValue;  // 0x6D4
};

void Update(Controller* c, EntityWorld* world, u32 mode, f32 t) __asm__("Fn_71001ECDC4");
void LinkTarget(EntityWorld* world, const ParamSet* params, u32 mode, f32 t) __asm__("fn_71001ECBA0");

// 0x71001ECBA0
void LinkTarget(EntityWorld* world, const ParamSet* params, u32 mode, f32 t) {  // hot
    EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(kTypePlayerAnimator),  // inline GetCounted
                                        kTypePlayerAnimator);
    if (!e || mode == 2)
        return;
    Controller* c = ((Owner*)e)->mController;
    EntityBase* target = FindTypedEntityTwiceOnce(
        world, params->GetCounted(kTypePlayerLocomotion),  // inline GetCounted
        kTypePlayerLocomotion);
    s32 value = target ? ((Target*)target)->mValue : 0;
    State* s = c->mState;
    s->mTargetValue = value;
    s->mUnk658 = 0;
    s->mDirty = true;
    Update(c, world, mode, t);
}
