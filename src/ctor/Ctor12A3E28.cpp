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
extern const f32 G_71013BE680 __asm__("g_71013BE680");

struct Obj12A3E28 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x78];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x5A4];
    u32 mUnk648;  // 0x648
    f32 mUnk64C;  // 0x64C
    u8 mPad650[0x14];
    f32 mUnk664;  // 0x664
};

u32 Fn_71012A3E28(Obj12A3E28* self, u8* a1) __asm__("Fn_71012A3E28");

// 0x71012A3E28
u32 Fn_71012A3E28(Obj12A3E28* self, u8* a1) {
    u32 v0 = self->mUnkA0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u32 v4 = At<u32>((void*)v1, 0x120);
    u32 m25;
    if ((u32)(v4 + 0x1u) == 0) {
        m25 = 0x0;  // cold
    } else {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
        u64 v5 = At<u64>((void*)t5, 0x0);
        u32 m22;
        if (v5 == 0) {
            m22 = 0x0;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            u32 m19;
            if (v6 != v4) {
                m19 = 0x0;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t6 = (u32)(v7 & 0x6u);
                u32 m16;
                if (t6 != 0x2u) {
                    m16 = 0x0;
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x20);
                    u32 m13;
                    if (v8 == 0) {
                        m13 = 0x0;
                    } else {
                        u32 v9 = (u32)At<u8>((void*)v8, 0x1C);
                        u32 t7 = (u32)(v9 & 0xF8u);
                        u32 m10;
                        if (t7 != 0xD8u) {
                            m10 = 0x0;
                        } else {
                            u64 v10 = self->mUnk20;
                            u64 v11 = At<u64>((void*)v8, 0x38);
                            u64 v12 = At<u64>((void*)v10, 0x38);
                            f32 v13 = At<f32>((void*)v11, 0x3C);
                            f32 v14 = At<f32>((void*)v12, 0x8);
                            f32 v15 = At<f32>((void*)v12, 0xC);
                            f32 t8 = v13 - v15;
                            f32 v16 = At<f32>((void*)v11, 0x44);
                            f32 v17 = At<f32>((void*)v12, 0x28);
                            f32 v18 = At<f32>((void*)v12, 0x2C);
                            f32 t9 = v16 - v18;
                            f32 v19 = At<f32>((void*)v12, 0x18);
                            f32 t10 = v19 * 0.0f;
                            f32 t11 = __builtin_elementwise_fma(v14, t8, t10);
                            f32 t12 = v19 * v19;
                            f32 t13 = __builtin_elementwise_fma(t8, t8, 0.0f);
                            f32 t14 = __builtin_elementwise_fma(v17, t9, t11);
                            f32 t15 = __builtin_elementwise_fma(t9, t9, t13);
                            f32 t16 = t14 * t14;
                            f32 t17 = -(t14 * t14);
                            f32 t18 = (t14 >= 0.0f) ? t16 : t17;
                            f32 t19 = __builtin_elementwise_fma(v14, v14, t12);
                            f32 v20 = G_71013BE680;
                            f32 t20 = __builtin_elementwise_fma(v17, v17, t19);
                            f32 t21 = t20 * v20;
                            f32 t22 = t15 * t21;
                            u32 m8;
                            if (!(t18 > t22)) {
                                m8 = 0x0;
                            } else {
                                u32 v21 = self->mUnk648;
                                u32 m5;
                                if ((u32)(v21 + 0x1u) == 0) {
                                    m5 = 0x0;
                                } else {
                                    f32 v22 = self->mUnk664;
                                    u32 m2;
                                    if (!(v22 <= 0.0f)) {
                                        m2 = 0x0;
                                    } else {
                                        f32 v23 = self->mUnk64C;
                                        u32 t23 = (u32)((v23 <= 0.75f) ? 1 : 0);
                                        m2 = t23;
                                    }
                                    m5 = m2;
                                }
                                m8 = m5;
                            }
                            m10 = m8;
                        }
                        m13 = m10;
                    }
                    m16 = m13;
                }
                m19 = m16;
            }
            m22 = m19;
        }
        m25 = m22;
    }
    return m25;
}
