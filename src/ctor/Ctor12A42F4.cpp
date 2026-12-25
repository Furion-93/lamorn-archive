// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEB1C __asm__("g_71013BEB1C");

struct Obj12A42F4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
};

u32 Fn_71012A42F4(Obj12A42F4* self, u8* a1) __asm__("Fn_71012A42F4");

// 0x71012A42F4
u32 Fn_71012A42F4(Obj12A42F4* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u32 v2 = self->mUnkA0;
    u64 t0 = (u64)((u64)v2 & 0x1FFFFull);
    f32 v3 = At<f32>((void*)v1, 0xC);
    f32 v4 = At<f32>((void*)v1, 0x2C);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v5 = At<u64>((void*)t2, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x10);
    ((void (*)(u64))v7)(v5);
    u32 v8 = At<u32>((void*)v5, 0x120);
    u32 m45;
    if ((u32)(v8 + 0x1u) == 0) {
        m45 = 0x0;
    } else {
        u64 t3 = (u64)((u64)v8 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v9 = At<u64>((void*)t5, 0x0);
        u32 m38;
        if (v9 == 0) {
            m38 = 0x0;
        } else {
            u32 v10 = At<u32>((void*)v9, 0x18);
            u32 m31;
            if (v10 != v8) {
                m31 = 0x0;
            } else {
                u32 v11 = (u32)At<u8>((void*)v9, 0x1C);
                u32 t6 = (u32)(v11 & 0x6u);
                u32 m24;
                if (t6 != 0x2u) {
                    m24 = 0x0;
                } else {
                    u64 v12 = At<u64>((void*)v9, 0x20);
                    u32 m17;
                    if (v12 == 0) {
                        m17 = 0x0;
                    } else {
                        u32 v13 = (u32)At<u8>((void*)v12, 0x1C);
                        u32 t7 = (u32)(v13 & 0xF8u);
                        u32 m11;
                        if (t7 != 0xD8u) {
                            m11 = 0x0;
                        } else {
                            u64 v14 = At<u64>((void*)v12, 0x38);
                            f32 v15 = At<f32>((void*)v14, 0x3C);
                            f32 t8 = v15 - v3;
                            f32 v16 = At<f32>((void*)v14, 0x44);
                            f32 t9 = v16 - v4;
                            f32 t10 = __builtin_elementwise_fma(t8, t8, 0.0f);
                            f32 t11 = __builtin_elementwise_fma(t9, t9, t10);
                            u32 m5;
                            if (t11 <= 100.0f) {
                                f32 v17 = At<f32>((void*)v1, 0x8);  // cold
                                f32 v18 = At<f32>((void*)v1, 0x18);  // cold
                                f32 t12 = v18 * 0.0f;  // cold
                                f32 v19 = At<f32>((void*)v1, 0x28);  // cold
                                [[gnu::nodebug]] f32 t13 = __builtin_elementwise_fma(v17, t8, t12);  // cold
                                f32 v20 = G_71013BEB1C;  // cold
                                f32 t14 = __builtin_elementwise_fma(v19, t9, t13);  // cold
                                f32 t15 = t14 * t14;  // cold
                                [[gnu::nodebug]] f32 t16 = -(t14 * t14);  // cold
                                f32 t17 = (t14 >= 0.0f) ? t15 : t16;  // cold
                                f32 t18 = v18 * v18;  // cold
                                f32 t19 = __builtin_elementwise_fma(v17, v17, t18);  // cold
                                f32 t20 = __builtin_elementwise_fma(v19, v19, t19);  // cold
                                [[gnu::nodebug]] f32 t21 = t20 * v20;  // cold
                                f32 t22 = t11 * t21;  // cold
                                u32 t23 = (u32)((t17 > t22) ? 1 : 0);  // cold
                                m5 = t23;  // cold
                            } else {
                                m5 = 0x0;
                            }
                            m11 = m5;
                        }
                        m17 = m11;
                    }
                    m24 = m17;
                }
                m31 = m24;
            }
            m38 = m31;
        }
        m45 = m38;
    }
    return m45;
}
