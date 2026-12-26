// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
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
Floats2f GetC23448(ObjC23448* self, u64 a1) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 m0 = v1 == (v1 + (v2 << 2)) ? (u64)kNoParam : At<u64>(v0, 0xB0) + (v1 - v1);
        m11 = m0;
    } else {
        u64 m4;
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {  // warm
            u64 t7 = l1 - 4;  // warm 10
            u64 nl0 = (u64)l0 + 0x4;  // warm 10
            if (At<u32>(l0, 0) == 0xCDF88CA0u) {  // warm 10
                if (l0 == (v1 + (v2 << 2))) {
                    m4 = (u64)kNoParam;
                    break;
                }
                m4 = At<u64>(v0, 0xB0) + (l0 - v1);
                break;
            }
            if (l1 == 4) {  // warm 10
                m4 = (u64)kNoParam;  // warm 10
                break;  // warm 10
            }
            l0 = nl0;  // warm 10
            l1 = t7;  // warm 10
        }
        m11 = m4;
    }
    u32 v6 = At<u32>(m11, 0);
    f32 m60;
    f32 m59;
    f32 m52;
    f32 m51;
    u64 m53;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0xCDF88CA0u);
    if (!ent0) {
        m52 = 1.0f;
        m51 = 1.0f;
        m53 = (u64)self;
    } else {
        f32 m44;
        f32 m43;
        u64 m45;
        f32 m36;
        f32 m35;
        u64 m37;
        f32 m28;
        f32 m27;
        u64 m29;
        f32 m20;
        f32 m19;
        u64 m21;
        u64 v7 = (u64)ent0;
        f32 r2 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0xAC);
        f32 r3 = StickAxisA(v7, a1, ((u8*)self->mUnk30) + 0x98);
        m20 = r2;
        m19 = r3;
        m21 = 0;
        m28 = m20;
        m27 = m19;
        m29 = m21;
        m36 = m28;
        m35 = m27;
        m37 = m29;
        m44 = m36;
        m43 = m35;
        m45 = m37;
        m52 = m44;
        m51 = m43;
        m53 = m45;
    }
    m60 = m52;
    m59 = m51;
    return {m60, m59};
}
