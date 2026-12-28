// Reads a float of the entity a ParamSet names, as an optional. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");  // 0x71005835A0
f32 GetFloat(const EntityBase* e) __asm__("Fn_7100B1C5A0");

struct OptionalF32 {
    f32 mValue;
    bool mHas;
};

OptionalF32 GetEntityFloat(EntityWorld* world, const ParamSet& params, u32 skip)
    __asm__("_Z20GetEntityFloatB1C550P11EntityWorldRK8ParamSetj");  // 0x7100B1C550

// M: the original keeps the zero result as two registers into the shared orr (no early mov x0, xzr)
// 0x7100B1C550
OptionalF32 GetEntityFloat(EntityWorld* world, const ParamSet& params, u32 skip) {
    OptionalF32 r;
    if (skip) {
        r = {0, false};  // cold
    } else {
        EntityBase* e = FindEntity(params, world);
        if (e)
            r = {GetFloat(e), true};
        else
            r = {0, false};  // cold
    }
    return r;
}
