// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_7100252810(u64, u64, void*) __asm__("Fn_7100252810");

struct Obj6DED8C {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Floats2f Get6DED8C(Obj6DED8C* self, u64 a1, u8* a2);

// 0x71006DED8C
Floats2f Get6DED8C(Obj6DED8C* self, u64 a1, u8* a2) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0xCDF88CA0u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m6;
        if ((u8*)m3 == (u8*)t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m3 - v1);
            u64 t4 = (u64)(v4 + t3);
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m10, 0x0);
    f32 m102;
    f32 m110;
    f32 m78;
    f32 m86;
    u64 m87;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v5, 0xCDF88CA0u);
    if (!ent0) {
        m78 = 0.0f;
        m86 = 0.0f;
        m87 = (u64)(u64)self;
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
        u64 v13 = self->mUnk30;
        f32 r2 = Fn_7100252810(v6, a1, (u8*)v13 + 0x118);
        u64 v14 = self->mUnk30;
        f32 r3 = Fn_7100252810(v6, a1, (u8*)v14 + 0x12C);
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
    u64 v15 = At<u64>(a2, 0x30);
    f32 t9 = (m102 >= 0.0f) ? m102 : 0.0f;
    u32 v16 = (u32)At<u8>((void*)v15, 0x1A);
    f32 t10 = (v16 == 0x0u) ? t9 : m102;
    return {m110, t10};
}
