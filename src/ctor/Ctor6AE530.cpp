// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void Fn_710063E680(void*, void*, void*) __asm__("Fn_710063E680");
f32 Fn_71006AE7E0(void*, void*) __asm__("Fn_71006AE7E0");

struct Obj6AE530 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

Floats2f Fn_71006AE530(Obj6AE530* self, u8* a1, u8* a2, u8* a3) __asm__("Fn_71006AE530");

// 0x71006AE530
Floats2f Fn_71006AE530(Obj6AE530* self, u8* a1, u8* a2, u8* a3) {
    alignas(16) u8 loc10[0x10];
    alignas(4) u8 loc4[0xC];
    u32 v0 = (u32)At<u8>(a3, 0x34);
    f32 m41;
    f32 m33;
    f32 m34;
    if (v0 != 0) {
        f32 v1 = At<f32>(a3, 0x28);  // cold
        f32 v2 = At<f32>(a3, 0x2C);  // cold
        f32 v3 = At<f32>(a3, 0x30);  // cold
        m41 = v1;  // cold
        m33 = v2;  // cold
        m34 = v3;  // cold
    } else {
        u32 v4 = At<u32>(a3, 0x0);
        f32 m20;
        f32 m12;
        f32 m13;
        if ((u32)(v4 + 0x1u) == 0) {
            goto tail0;  // cold
        }
        {
            u64 t0 = (u64)((u64)v4 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v5 = At<u64>((void*)t2, 0x0);
            if (v5 == 0) {
                goto tail0;  // cold
            }
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                goto tail0;  // cold
            }
            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
            u32 t3 = (u32)(v7 & 0x6u);
            if (t3 != 0x2u) {
                goto tail0;  // cold
            }
            u64 v8 = At<u64>((void*)v5, 0x0);
            u64 v9 = At<u64>((void*)v8, 0x18);
            u64 r0 = ((u64 (*)(u64))v9)(v5);
            f32 m4;
            f32 m0;
            f32 m1;
            if ((u32)r0 != 0x7AA90231u) {
                m4 = 0.0f;
                m0 = 0.0f;
                m1 = 0.0f;
            } else {
                u64 v10 = At<u64>((void*)v5, 0x0);
                u64 v11 = At<u64>((void*)v10, 0xA8);
                u64 r1 = ((u64 (*)(u64, void*, f32, f32))v11)(v5, a1, 0.0f, 0.0f);
                f32 v12 = At<f32>((void*)r1, 0xC);
                f32 v13 = At<f32>((void*)r1, 0x1C);
                f32 t4 = v12 + 0.0f;
                f32 v14 = At<f32>((void*)r1, 0x2C);
                f32 v15 = At<f32>(G_71013BECC4, 0);
                f32 t5 = v13 + v15;
                f32 t6 = v14 + 0.0f;
                m4 = t4;
                m0 = t5;
                m1 = t6;
            }
            m20 = m4;
            m12 = m0;
            m13 = m1;
            goto tail3;
        }
        tail0:;
        {
            m20 = 0.0f;
            m12 = 0.0f;
            m13 = 0.0f;
        }
        tail3:;
        m41 = m20;
        m33 = m12;
        m34 = m13;
    }
    At<f32>(loc4, 0x0) = m41;
    At<f32>(loc4, 0x4) = m33;
    At<f32>(loc4, 0x8) = m34;
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    Fn_710063E680(a2, a1, (loc10 + 0x0));
    u64 v16 = At<u64>(loc10, 0x8);
    u64 v17 = (u64)(s32)At<u32>(loc10, 0x0);
    u64 m74;
    f32 m71;
    f32 m72;
    f32 m68;
    if ((u32)v17 == 0) {
        goto tail4;  // cold
    }
    {
        u64 t7 = (u64)(v17 << 3);
        u64 m62;
        f32 m59;
        f32 m60;
        f32 m56;
        u64 l0 = 0x0;
        for (;;) {
            u64 t8 = (u64)((u8*)v16) + l0;
            u64 v18 = At<u64>((void*)t8, 0x0);
            if (v18 == 0) {
                if (t7 != (u64)((u64)l0 + 0x8)) {  // cold
                    l0 = (u64)((u64)l0 + 0x8);  // cold
                    continue;
                } else {
                    goto tail4;  // cold
                }
            } else {
                u64 v19 = At<u64>((void*)v18, 0x0);
                u64 v20 = At<u64>((void*)v19, 0xA8);
                u64 r3 = ((u64 (*)(u64, void*))v20)(v18, a1);
                f32 v21 = At<f32>((void*)r3, 0xC);
                f32 v22 = At<f32>((void*)r3, 0x1C);
                f32 v23 = At<f32>((void*)r3, 0x2C);
                u64 v24 = At<u64>(loc10, 0x8);
                m62 = v24;
                m59 = v21;
                m60 = v22;
                m56 = v23;
                break;
            }
        }
        m74 = m62;
        m71 = m59;
        m72 = m60;
        m68 = m56;
        goto tail5;
    }
    tail4:;
    {
        m74 = v16;
        m71 = 0.0f;
        m72 = 0.0f;
        m68 = 0.0f;
    }
    tail5:;
    if (m74 != 0) {
        u64 v25 = At<u64>(G_710182C348, 0x10);  // warm 1
        u64 v26 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t9 = (u64)(m74 - v26);  // warm 1
        u64 t10 = (u64)(t9 >> 17);  // warm 1
        u64 t11 = (u64)(t10 & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 t12 = (u64)((u8*)v25) + t11;  // warm 1
        u64 v27 = At<u64>((void*)t12, 0x0);  // warm 1
        u64 v28 = At<u64>(G_710182C368, 0);  // warm 1
        u64 t13 = (u64)((v27 == 0x0ull) ? v28 : v27);  // warm 1
        if (!(t13 == 0)) {  // warm 1
            u64 v29 = At<u64>((void*)t13, 0x0);  // warm 1
            u64 v30 = At<u64>((void*)v29, 0x30);  // warm 1
            ((void (*)(u64, u64))v30)(t13, m74);  // warm 1
        }
    }
    At<f32>(loc10, 0x0) = m71;
    At<f32>(loc10, 0x4) = m72;
    At<f32>(loc10, 0x8) = m68;
    f32 r5 = Fn_71006AE7E0(self, (loc4 + 0x0));
    f32 v31 = At<f32>(G_71013BE4D4, 0);
    f32 v32 = At<f32>(G_71013BEF24, 0);
    [[gnu::nodebug]] f32 t14 = r5 * v31;
    f32 t15 = t14 * v32;
    f32 r6 = Fn_71006AE7E0(self, (loc10 + 0x0));
    [[gnu::nodebug]] f32 t16 = r6 * v31;
    u64 t17 = (u64)(a1) + 0x6F0298ull;
    u64 v33 = At<u64>((void*)t17, 0x0);
    f32 t18 = t15 * v31;
    f32 v34 = At<f32>(a2, 0x394);
    f32 t19 = t16 * v32;
    u64 v35 = At<u64>((void*)v33, 0x8);
    f32 t20 = t19 * v31;
    f32 t21 = t20 - t18;
    f32 v36 = At<f32>((void*)v35, 0x178);
    f32 t22 = v34 + v36;
    f32 v37 = At<f32>(G_71013BEE04, 0);
    f32 v38 = At<f32>(G_71013BE478, 0);
    u64 v39 = self->mUnk10;
    f32 t23 = t22 * v37;
    f32 t24 = __builtin_bit_cast(f32, (u32)(t23 != t23 ? 0 : t23 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t23 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t23));
    f32 t25 = (f32)__builtin_bit_cast(s32, t24);
    f32 t26 = __builtin_elementwise_fma(-(t25), v38, t22);
    f32 t27 = t26 + v38;
    f32 t28 = (t26 < 0.0f) ? t27 : t26;
    f32 t29 = t28 * v31;
    f32 t30 = t29 * 0.25f;
    f32 t31 = -(t29 * 0.25f);
    f32 t32 = t31 - t21;
    f32 t33 = (t32 >= 0.0f) ? t31 : t21;
    f32 t34 = t33 - t30;
    f32 t35 = (t34 >= 0.0f) ? t30 : t33;
    f32 t36 = t18 + t35;
    f32 t37 = t36 * v32;
    f32 v40 = At<f32>((void*)v39, 0x8);
    f32 v41 = At<f32>((void*)v39, 0xC);
    f32 t38 = t37 * v31;
    f32 t39 = v40 - t38;
    f32 t40 = (t39 >= 0.0f) ? v40 : t38;
    f32 t41 = t40 - v41;
    f32 t42 = (t41 >= 0.0f) ? v41 : t40;
    f32 t43 = t42 * v32;
    return {t43, t41};
}
