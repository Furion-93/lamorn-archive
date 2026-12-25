// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");

struct ObjFA9434 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0xC];
    u64 mUnk48;  // 0x48
};

u64 InitFA9434(ObjFA9434* self, u64 a1, u8* a2, u8* a3, u8* a4);

// 0x7100FA9434
u64 InitFA9434(ObjFA9434* self, u64 a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    u64 m116;
    if (t0 != 0xD8u) {
        m116 = (u64)(u64)self;
    } else {
        u32 v1 = self->mUnk38;
        u64 m73;
        u64 m69;
        if ((u32)(v1 + 0x1u) == 0) {
            m73 = 0x0;
            m69 = (u64)(u64)self;
        } else {
            u64 t1 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t2 = (u64)((Stride<16>*)(u64)a1 + t1);
            u64 t3 = (u64)((u8*)t2) + 0x570160ull;
            u64 v2 = At<u64>((void*)t3, 0x0);
            u64 m53;
            u64 m49;
            if (v2 == 0) {
                m53 = 0x0;
                m49 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m33;
                u64 m29;
                if (v3 != v1) {
                    m33 = 0x0;
                    m29 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t4 = (u32)(v4 & 0x6u);
                    u64 m13;
                    u64 m9;
                    if (t4 != 0x2u) {
                        m13 = 0x0;
                        m9 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m0;
                        if ((u32)r0 != 0x7240E1B9u) {
                            m0 = 0x0;
                        } else {
                            m0 = v2;
                        }
                        m13 = m0;
                        m9 = r0;
                    }
                    m33 = m13;
                    m29 = m9;
                }
                m53 = m33;
                m49 = m29;
            }
            m73 = m53;
            m69 = m49;
        }
        u64 v7 = At<u64>(a4, 0x0);
        if (!((u8*)((u8*)a3 + 0x4) == (u8*)v7)) {
            u64 l0 = (u64)(u64)(u8*)a3 + 0x4;
            for (;;) {
                u32 v8 = (u32)At<u16>((void*)l0, 0x0);
                u64 v9 = At<u64>((void*)m73, 0x1B8);
                u64 t5 = (u64)(v9 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0x30u);
                u32 v10 = At<u32>((void*)m73, 0x190);
                u64 t6 = (u64)((u64)v8 + ((u64)v8 << 1));
                u64 t7 = (u64)(((s32)v10 > (s32)v8) ? t5 : (u64)(u64)G_71013C0168);
                u64 v11 = self->mUnk48;
                f32 v12 = At<f32>((void*)t7, 0x0);
                f32 v13 = At<f32>((void*)t7, 0x4);
                u64 t8 = (u64)(v11 + (t6 << 2));
                f32 v14 = At<f32>((void*)t8, 0x0);
                f32 v15 = At<f32>((void*)t8, 0x4);
                f32 v16 = At<f32>((void*)t8, 0x8);
                f32 t9 = v15 * v13;
                f32 v17 = At<f32>((void*)t7, 0x8);
                f32 t10 = __builtin_elementwise_fma(v12, v14, t9);
                f32 t11 = __builtin_elementwise_fma(v17, v16, t10);
                f32 v18 = At<f32>((void*)t7, 0x10);
                f32 v19 = At<f32>((void*)t7, 0x14);
                f32 t12 = v15 * v19;
                f32 v20 = At<f32>((void*)t7, 0x18);
                f32 t13 = __builtin_elementwise_fma(v18, v14, t12);
                f32 t14 = __builtin_elementwise_fma(v20, v16, t13);
                f32 v21 = At<f32>((void*)t7, 0x20);
                f32 v22 = At<f32>((void*)t7, 0x24);
                f32 t15 = v15 * v22;
                f32 v23 = At<f32>((void*)t7, 0x28);
                u64 v24 = self->mUnk30;
                f32 t16 = __builtin_elementwise_fma(v21, v14, t15);
                f32 t17 = __builtin_elementwise_fma(v23, v16, t16);
                f32 v25 = At<f32>((void*)v24, 0x18);
                u64 v26 = At<u64>(a2, 0x8);
                u64 t18 = (u64)(v26 + (t6 << 2));
                f32 t19 = t11 * v25;
                f32 t20 = t14 * v25;
                f32 t21 = t17 * v25;
                f32 v27 = At<f32>((void*)t18, 0x0);
                f32 v28 = At<f32>((void*)t18, 0x4);
                f32 t22 = t19 + v27;
                f32 t23 = t20 + v28;
                At<f32>((void*)t18, 0x0) = t22;
                At<f32>((void*)t18, 0x4) = t23;
                f32 v29 = At<f32>((void*)t18, 0x8);
                f32 t24 = t21 + v29;
                At<f32>((void*)t18, 0x8) = t24;
                u64 v30 = At<u64>(a4, 0x0);
                if ((u8*)((u8*)l0 + 0x2) != (u8*)v30) {
                    l0 = (u64)(u64)(u8*)l0 + 0x2;
                    continue;
                } else {
                    break;
                }
            }
        }
        m116 = m69;
    }
    return m116;
}
