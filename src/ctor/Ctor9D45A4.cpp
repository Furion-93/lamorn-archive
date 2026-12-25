// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE68C[] __asm__("g_71013BE68C") __attribute__((aligned(4)));
u64 Fn_71005847A4(u64) __asm__("Fn_71005847A4");
u64 Fn_LinkedComponent9D46CC_LinkedRef(u64, u64) __asm__("_ZN21LinkedComponent9D46CC9LinkedRefEP11EntityWorld");

struct Obj9D45A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xDC];
    u32 mUnk104;  // 0x104
};

u32 Fn_71009D45A4(Obj9D45A4* self, u64 a1, u64 a2) __asm__("Fn_71009D45A4");

// 0x71009D45A4
u32 Fn_71009D45A4(Obj9D45A4* self, u64 a1, u64 a2) {
    u32 v0 = self->mUnk104;
    if ((u32)(v0 + 0x1u) == 0) {
        return 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u32 m26;
        if (v1 == 0) {
            m26 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u32 m19;
            if (v2 != v0) {
                m19 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u32 m12;
                if (t3 != 0x2u) {
                    m12 = 0x0;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u32 m5;
                    if ((u32)r0 != 0xA1C91362u) {
                        m5 = 0x0;  // cold
                    } else {
                        u64 r1 = Fn_71005847A4(a2);
                        f32 m0;
                        if (r1 == 0) {
                            m0 = 150.0f;  // cold
                        } else {
                            f32 v6 = At<f32>((void*)r1, 0xC);
                            m0 = v6;
                        }
                        u64 r2 = Fn_LinkedComponent9D46CC_LinkedRef(v1, a1);
                        u64 v7 = self->mUnk20;
                        f32 v8 = At<f32>((void*)r2, 0x1C);
                        f32 v9 = At<f32>((void*)r2, 0xC);
                        f32 v10 = At<f32>((void*)r2, 0x2C);
                        u64 v11 = At<u64>((void*)v7, 0x38);
                        f32 v12 = At<f32>((void*)v11, 0x44);
                        f32 v13 = At<f32>((void*)v11, 0x3C);
                        f32 v14 = At<f32>((void*)v11, 0x40);
                        f32 t4 = v8 - v14;
                        f32 t5 = v9 - v13;
                        f32 t6 = v10 - v12;
                        f32 t7 = t4 * t4;
                        f32 v15 = At<f32>(G_71013BE68C, 0);
                        f32 t8 = __builtin_elementwise_fma(t5, t5, t7);
                        f32 t9 = __builtin_elementwise_fma(t6, t6, t8);
                        f32 t10 = v15 - m0;
                        f32 t11 = m0 + v15;
                        f32 t12 = t10 * t10;
                        [[gnu::nodebug]] f32 t13 = t11 * t11;
                        u32 t14 = (u32)((t9 > t12) ? 1 : 0);
                        u32 t15 = (u32)((!(t9 < t13)) ? 0x0u : t14);
                        m5 = t15;
                    }
                    m12 = m5;
                }
                m19 = m12;
            }
            m26 = m19;
        }
        return m26;
    }
}
