// Reads a float of a component of an entity, as an optional. Names are guesses.
#include "game/EntityWorld.h"
#include "util/OptionalOf.h"
#include "world/Entity.h"

EntityBase* FindEntity(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity5835A0RK8ParamSetP11EntityWorld");  // 0x71005835A0
f32 GetFloat(const EntityBase* e) __asm__("Fn_7100B1C5A0");

OptionalOf<f32> GetEntityFloat(EntityWorld* world, const Entity& entity, u32 skip)
    __asm__("_Z20GetEntityFloatB1C550P11EntityWorldRK8ParamSetj");  // 0x7100B1C550

// M: the original keeps the zero result as two registers into the shared orr (no early mov x0, xzr)
// 0x7100B1C550
OptionalOf<f32> GetEntityFloat(EntityWorld* world, const Entity& entity, u32 skip) {
    OptionalOf<f32> r;
    if (skip) {
        r = {0, false};  // cold
    } else {
        EntityBase* e = FindEntity(entity, world);
        if (e)
            r = {GetFloat(e), true};
        else
            r = {0, false};  // cold
    }
    return r;
}
