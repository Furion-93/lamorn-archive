// Looks up the entity of one type that a parameter set names and asks it for two values. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

struct Vec3_a {
    f32 x, y, z;
};

f32 Fn_7100252810(EntityBase* e, EntityWorld* world, void* key) __asm__("Fn_7100252810");

Vec3_a Fn_7100186F30(Owner* self, EntityWorld* world) __asm__("Fn_7100186F30");

// 0x7100186F30
Vec3_a Fn_7100186F30(Owner* self, EntityWorld* world) {  // hot
    EntityBase* e = FindTypedEntityTwiceOnce(world, self->mParams->GetCounted(0xCDF88CA0), 0xCDF88CA0);  // inline GetCounted
    f32 x, y;
    const f32* z;
    if (e) {
        x = Fn_7100252810(e, world, (u8*)At<u64>(self, 0x30) + 0x30);
        y = Fn_7100252810(e, world, (u8*)At<u64>(self, 0x30) + 0x44);
        z = (const f32*)((u8*)world + At<s32>(e, 0xA0) * 0x488ll + 0x6F0480);
    } else {
        x = 0.0f;
        y = 0.0f;
        z = (const f32*)((u8*)At<u64>(world, 0x6F02E0) + 4);
    }
    return {x, y, *z};
}
