// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj7A5240 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Floats3f Fn_71007A5240(Obj7A5240* self, u64 a1) __asm__("Fn_71007A5240");

// 0x71007A5240
Floats3f Fn_71007A5240(Obj7A5240* self, u64 a1) {
    u64 v0 = self->mUnkF0;
    u64 v1 = (u64)(s32)self->mUnkE8;
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0xD77368BBu) {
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
        m9 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v3 = self->mUnkB0;
            u64 t3 = (u64)(m3 - v0);
            u64 t4 = (u64)(v3 + t3);
            m6 = t4;
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m9, 0x0);
    f32 m51;
    f32 m44;
    f32 m45;
    u64 m28;
    u64 m52;
    if ((u32)(v4 + 0x1u) == 0) {
        m28 = (u64)(u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)a1 + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            m28 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v6 = At<u32>((void*)v5, 0x18);
        if (v6 != v4) {
            m28 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
        u32 t8 = (u32)(v7 & 0x6u);
        if (t8 != 0x2u) {
            m28 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v8 = At<u64>((void*)v5, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        u64 r0 = ((u64 (*)(u64))v9)(v5);
        if ((u32)r0 != 0xD77368BBu) {
            m28 = r0;  // cold
            goto tail2;  // cold
        }
        u64 v10 = At<u64>((void*)v5, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x10);
        u64 r1 = ((u64 (*)(u64))v11)(v5);
        f32 m19;
        f32 m16;
        f32 m17;
        if ((u32)r1 != 0xD77368BBu) {
            m19 = 0.0f;
            m16 = 0.0f;
            m17 = 0.0f;
        } else {
            f32 v12 = At<f32>((void*)v5, 0x370);
            f32 v13 = At<f32>((void*)v5, 0x37C);
            f32 t9 = v12 + v13;
            f32 v14 = At<f32>((void*)v5, 0x374);
            f32 v15 = At<f32>((void*)v5, 0x380);
            f32 v16 = At<f32>((void*)v5, 0x384);
            f32 t10 = v14 + v15;
            f32 v17 = At<f32>((void*)v5, 0x378);
            f32 t11 = v17 + v16;
            f32 v18 = At<f32>((void*)v5, 0x388);
            f32 t12 = t9 + v18;
            f32 v19 = At<f32>((void*)v5, 0x38C);
            f32 t13 = t10 + v19;
            f32 v20 = At<f32>((void*)v5, 0x390);
            f32 t14 = t11 + v20;
            m19 = t12;
            m16 = t13;
            m17 = t14;
        }
        m51 = m19;
        m44 = m16;
        m45 = m17;
        m52 = r1;
        goto tail5;
    }
    tail2:;
    {
        m51 = 0.0f;
        m44 = 0.0f;
        m45 = 0.0f;
        m52 = m28;
    }
    tail5:;
    return {m51, m44, m45};
}

