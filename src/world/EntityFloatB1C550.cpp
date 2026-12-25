// Reads a float of the entity a ParamSet names, as an optional. Names are guesses.
#include "game/EntityWorld.h"
#include "unk/ParamSet.h"

EntityBase* FindEntity5835A0(const ParamSet& params, EntityWorld* world);  // 0x71005835A0
f32 GetFloatB1C5A0(const EntityBase* e) __asm__("Fn_7100B1C5A0");

struct OptionalF32B1C550 {
    f32 mValue;
    bool mHas;
};

OptionalF32B1C550 GetEntityFloatB1C550(EntityWorld* world, const ParamSet& params, u32 skip);  // 0x7100B1C550

// M: the original keeps the zero result as two registers into the shared orr (no early mov x0, xzr)
// 0x7100B1C550
OptionalF32B1C550 GetEntityFloatB1C550(EntityWorld* world, const ParamSet& params, u32 skip) {
    OptionalF32B1C550 r;
    if (skip) {
        r = {0, false};  // cold
    } else {
        EntityBase* e = FindEntity5835A0(params, world);
        if (e)
            r = {GetFloatB1C5A0(e), true};
        else
            r = {0, false};  // cold
    }
    return r;
}
