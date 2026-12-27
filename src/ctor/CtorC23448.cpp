// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 StickAxisA(u64, u64, void*) __asm__("Fn_7100252810");

struct ObjC23448 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats2f GetC23448(ObjC23448* self, u64 a1);

// 0x7100C23448
Floats2f GetC23448(ObjC23448* self, u64 a1) {  // hot
    u8* v0 = (u8*)self->mUnk20;
    u32 v6 = ((const ParamSet*)(v0))->GetCounted(0xCDF88CA0u);  // inline GetCounted
    f32 m60;
    f32 m59;
    f32 m52;
    f32 m51;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        m52 = 1.0f;
        m51 = 1.0f;
    } else {
        f32 m44;
        f32 m43;
        f32 m36;
        f32 m35;
        f32 m28;
        f32 m27;
        f32 m20;
        f32 m19;
        u64 v7 = (u64)ent0;
        f32 r2 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0xAC);
        f32 r3 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0x98);
        m20 = r2;
        m19 = r3;
        m28 = m20;
        m27 = m19;
        m36 = m28;
        m35 = m27;  // count 574
        m44 = m36;
        m43 = m35;
        m52 = m44;
        m51 = m43;
    }
    m60 = m52;
    m59 = m51;
    return {m60, m59};
}
