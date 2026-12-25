// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71018272A4[] __asm__("g_71018272A4") __attribute__((aligned(4)));
extern u8 G_7101882BC8[] __asm__("g_7101882BC8") __attribute__((aligned(8)));
extern u8 G_7101882BE0[] __asm__("g_7101882BE0") __attribute__((aligned(8)));

struct Obj10F7094 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
};

u32 Init10F7094(Obj10F7094* self);

// 0x71010F7094
u32 Init10F7094(Obj10F7094* self) {
    u32 v0 = self->mUnk1C;
    u32 v1 = At<u32>(G_71018272A4, 0);
    f32 m16;
    if (v0 != v1) {
        u64 v2 = self->mUnk08;
        u64 v3 = (u64)(s32)At<u32>(G_7101882BC8, 0);
        u32 v4 = At<u32>((void*)v2, 0x8);
        u64 v5 = At<u64>(G_7101882BC8, 0x8);
        u64 t0 = (u64)&((f32*)(v5))[v3];
        u64 m6;
        if ((s32)(u32)v3 < (s32)0x1u) {
            m6 = v5;
        } else {
            u64 t1 = (u64)(v3 & 0x3FFFFFFFFFFFFFFFull);
            u64 m0;
            u64 l0 = v5;
            u64 l1 = t1;
            for (;;) {
                u64 t2 = (u64)(l1 >> 1);
                u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l1 >> 1));
                u64 t4 = (u64)(l1 + t3);
                u64 t5 = (u64)&((f32*)(l0))[t2];
                u32 v6 = At<u32>((void*)t5, 0x0);
                u64 t6 = (u64)((v6 < v4) ? t4 : t2);
                u64 t7 = (u64)((v6 < v4) ? (u64)((u64)t5 + 0x4) : l0);
                if ((s64)t6 > (s64)0x0ull) {
                    u64 nl0 = t7;
                    u64 nl1 = t6;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m0 = t7;
                    break;
                }
            }
            m6 = m0;
        }
        f32 m11;
        if (m6 == t0) {
            self->mUnk1C = 0x0;
            m11 = 0.0f;
        } else {
            u32 v7 = At<u32>((void*)m6, 0x0);
            f32 m7;
            if (v7 <= v4) {
                u64 t8 = (u64)(m6 - v5);
                u64 t9 = (u64)(t8 >> 2);
                u64 t10 = (u64)(t8 & 0x3FFFFFFFCull);
                self->mUnk18 = (u32)t9;
                self->mUnk1C = v1;
                u64 v8 = At<u64>(G_7101882BE0, 0);
                u64 t11 = (u64)((u8*)v8) + t10;
                f32 v9 = At<f32>((void*)t11, 0x0);
                m7 = v9;
            } else {
                self->mUnk1C = 0x0;
                m7 = 0.0f;
            }
            m11 = m7;
        }
        m16 = m11;
    } else {
        u32 v10 = self->mUnk18;
        u64 v11 = At<u64>(G_7101882BE0, 0);
        u64 t12 = (u64)&((f32*)(v11))[(u64)v10];
        f32 v12 = At<f32>((void*)t12, 0x0);
        m16 = v12;
    }
    f32 t13 = __builtin_fabsf(m16);
    u32 t14 = (u32)((!(t13 < 9.999999747378752e-06f)) ? 0x3u : 0x0u);
    return t14;
}
