// Looks up the entity of one type that a parameter set names and returns a point above it.
// Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Vec3f4A9FB0 {
    f32 x, y, z;
};

f32 Fn_710069F630(EntityWorld* world, EntityBase* entity) __asm__("Fn_710069F630");

Vec3f4A9FB0 Fn_71004A9FB0(EntityWorld* world, EntityBase* entity) __asm__("Fn_71004A9FB0");

// 0x71004A9FB0
Vec3f4A9FB0 Fn_71004A9FB0(EntityWorld* world, EntityBase* entity) {  // hot
    const ParamSet* params = At<const ParamSet*>(entity, 0x20);
    EntityBase* e = FindTypedEntityTwiceOnce(world, params->GetCounted(0x9007569F), 0x9007569F);  // inline GetCounted
    u8* pos;
    f32 s;
    if (e) {
        pos = (u8*)At<u64>(At<u64>(e, 0x20), 0x38);
        s = At<f32>(At<u64>(e, 0x30), 0xDA8);
    } else {
        pos = (u8*)At<u64>(At<u64>(entity, 0x20), 0x38);
        s = Fn_710069F630(world, entity);
    }
    f32 zero = 0.0f;
    f32 t = s * zero;
    return {t + At<f32>(pos, 0x3C), s + At<f32>(pos, 0x40), t + At<f32>(pos, 0x44)};
}
