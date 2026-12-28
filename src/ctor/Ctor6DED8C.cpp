// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

f32 StickAxisA(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj6DED8C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats2f Get6DED8C(Obj6DED8C* self, u64 a1, u8* a2);

// 0x71006DED8C
Floats2f Get6DED8C(Obj6DED8C* self, u64 a1, u8* a2) {  // hot
    u32 handle = ((const ParamSet*)self->mUnk20)->GetCounted(0xCDF88CA0);  // inline GetCounted
    EntityBase* entity = FindTypedEntityTwiceOnce((EntityWorld*)a1, handle, 0xCDF88CA0);
    f32 x = 0.0f;
    f32 y = 0.0f;
    if (entity) {
        x = StickAxisA((u64)entity, a1, (u8*)self->mUnk30 + 0x118);
        u8* params = (u8*)self->mUnk30;
        y = StickAxisA((u64)entity, a1, params + 0x12C);
    }
    if (At<u8>(At<u8*>(a2, 0x30), 0x1A) == 0)
        y = y >= 0.0f ? y : 0.0f;
    return {x, y};
}
