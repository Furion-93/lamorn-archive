// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern const f32 G_71013BE964 __asm__("g_71013BE964");

struct Obj120D3D4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x3A0];
    f32 mUnk3C8;  // 0x3C8
    u8 mPad3CC[0x14];
    u8 mUnk3E0;  // 0x3E0
};

void Fn_710120D3D4(Obj120D3D4* self, u64 a1) __asm__("Fn_710120D3D4");

// 0x710120D3D4
void Fn_710120D3D4(Obj120D3D4* self, u64 a1) {  // hot
    u32 v6 = ((const ParamSet*)self->mUnk20)->GetCounted(0xCDF88CA0);  // inline GetCounted
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)a1, v6, 0xCDF88CA0);
    if (!entity)
        return;
    if (self->mUnk3C8 < G_71013BE964) {
        u32 v14 = self->mUnk3E0;  // warm 1
        self->mUnk3E0 = (u8)(v14 ^ 1);  // warm 1
        At<u32>(self, 0x3C8) = 0x7F7FFFFF;  // warm 1
    }
}
