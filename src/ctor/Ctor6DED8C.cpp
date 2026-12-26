// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
f32 StickAxisA(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj6DED8C {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats2f Get6DED8C(Obj6DED8C* self, u64 a1, u8* a2);

// 0x71006DED8C
Floats2f Get6DED8C(Obj6DED8C* self, u64 a1, u8* a2) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 l0 = v1;
        u64 l1 = v2 << 2;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0xCDF88CA0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u8* t2 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m6;
        if ((u8*)m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            m6 = At<u64>(v0, 0xB0) + (m3 - v1);
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m10, 0);
    f32 m102;
    f32 m110;
    f32 m78;
    f32 m86;
    u64 m87;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0xCDF88CA0u);
    if (!ent0) {
        m78 = 0.0f;
        m86 = 0.0f;
        m87 = (u64)self;
    } else {
        f32 m54;
        f32 m62;
        u64 m63;
        f32 m30;
        f32 m38;
        u64 m39;
        f32 m23;
        f32 m27;
        u64 m28;
        f32 m16;
        f32 m20;
        u64 m21;
        u64 v6 = (u64)ent0;
        f32 r2 = StickAxisA(v6, a1, ((u8*)self->mUnk30) + 0x118);
        f32 r3 = StickAxisA(v6, a1, ((u8*)self->mUnk30) + 0x12C);
        u64 xj3_0 = JUNK_X(0);
        m16 = r3;
        m20 = r2;
        m21 = xj3_0;
        m23 = m16;
        m27 = m20;
        m28 = m21;
        m30 = m23;
        m38 = m27;
        m39 = m28;
        m54 = m30;
        m62 = m38;
        m63 = m39;
        m78 = m54;
        m86 = m62;
        m87 = m63;
    }
    m102 = m78;
    m110 = m86;
    u8* v15 = At<u8*>(a2, 0x30);
    return {m110, ((At<u8>(v15, 0x1A) == 0) ? ((m102 >= 0.0f) ? m102 : 0.0f) : m102)};
}
