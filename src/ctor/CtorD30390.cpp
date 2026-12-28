// Looks up the entity of one type that a parameter set names and passes a point of it on. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Owner {
    u8 mPad00[0x20];
    const ParamSet* mParams;  // 0x20
};

struct Vec2_a {
    f32 x, y;
};
Vec2_a Fn_7101243994(EntityBase* e) __asm__("Fn_7101243994");
void Fn_71000F06D4(void* a, u64 b, u64 c, u32 id, const Vec2_a& d, void* e, void* k0, void* k1, void* k2, void* k3,
                   void* k4, void* k5, void* k6, void* k7) __asm__("Fn_71000F06D4");

void InitD30390(Owner* self, EntityWorld* world, u64 a2, u64 a3) __asm__("_Z10InitD30390P9ObjD30390PhmS1_");

// 0x7100D30390
void InitD30390(Owner* self, EntityWorld* world, u64 a2, u64 a3) {  // hot
    const ParamSet* params = At<const ParamSet*>(At<u64>(world, 0x6F0268), 0x20);
    if (!params)
        return;
    EntityBase* e = FindTypedEntityOnce(world, params->GetCounted(0x4B348F82), 0x4B348F82);  // inline GetCounted
    if (e) {
        u32 id = At<u32>(a3, 0x1E0);
        u8* target = (u8*)self + 0x430;
        Vec2_a v = Fn_7101243994(e);
        u8* keys = (u8*)At<u64>(self, 0x10);
        Fn_71000F06D4(target, (u64)world, (u64)a2, id, v, (u8*)e + 0x220, keys + 0x58, keys + 8, keys + 0x1C,
                      keys + 0x30, keys + 0x44, keys + 0x94, keys + 0xA8, keys + 0x80);
    }
}
