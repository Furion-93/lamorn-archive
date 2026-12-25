// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BE978[] __asm__("g_71013BE978") __attribute__((aligned(8)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEA3C[] __asm__("g_71013BEA3C") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
extern u8 G_710182764C[] __asm__("g_710182764C") __attribute__((aligned(4)));
extern u8 G_71019C343C[] __asm__("g_71019C343C") __attribute__((aligned(4)));
extern u8 G_71019C3450[] __asm__("g_71019C3450") __attribute__((aligned(8)));
extern u8 G_71019C3464[] __asm__("g_71019C3464") __attribute__((aligned(4)));

struct Obj28F0E0 {
    u8 mPad0[0x30];
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
};

u32 Get28F0E0(Obj28F0E0* self, u8* a1);

// 0x710028F0E0
u32 Get28F0E0(Obj28F0E0* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x28);
    u32 v1 = At<u32>(G_710182764C, 0);
    if ((u32)(v0 & v1) != 0) {
        return 0x0;  // cold
    } else {
        u32 v2 = (u32)At<u8>(a1, 0x44);
        u32 v3 = At<u32>(a1, 0x1C);
        u64 t0 = (u64)((v2 == 0x0u) ? (u64)((u64)a1 + 0x8) : (u64)((u64)a1 + 0x38));
        u32 v4 = At<u32>(G_71019C343C, 0);
        f32 m10;
        if (v3 != v4) {
            u32 v5 = At<u32>(G_71019C3464, 0);  // cold
            f32 v6 = At<f32>(G_71013BEA3C, 0);  // cold
            f32 m5;  // cold
            if (v3 == v5) {  // cold
                m5 = v6;  // cold
            } else {
                u32 v7 = At<u32>(G_71019C3450, 0);  // cold
                f32 m1;  // cold
                if (v3 == v7) {  // cold
                    m1 = v6;  // cold
                } else {
                    f32 v8 = At<f32>((void*)t0, 0x4);  // cold
                    f32 v9 = At<f32>(G_71013BE978, 0);  // cold
                    f32 m0;  // cold
                    if (v8 > v9) {  // cold
                        f32 v10 = At<f32>(G_71013BE9B0, 0);  // cold
                        m0 = v10;  // cold
                    } else {
                        m0 = v6;  // cold
                    }
                    m1 = m0;  // cold
                }
                m5 = m1;  // cold
            }
            m10 = m5;  // cold
        } else {
            f32 v11 = At<f32>(G_71013BE9B0, 0);
            m10 = v11;
        }
        f32 v12 = self->mUnk30;
        f32 v13 = self->mUnk34;
        f32 v14 = self->mUnk38;
        f32 v15 = self->mUnk3C;
        f32 t1 = m10 * m10;
        f32 v16 = At<f32>(G_71013BE5A4, 0);
        f32 t2 = v13 + v13;
        f32 t3 = v15 + v15;
        f32 v17 = At<f32>(G_71013BE69C, 0);
        f32 t4 = v14 + v14;
        f32 t5 = v12 * t2;
        f32 t6 = v12 * t3;
        f32 t7 = v13 * t2;
        f32 t8 = t2 * v14;
        f32 t9 = t4 * v15;
        f32 t10 = v15 * t3;
        f32 t11 = t8 - t6;
        f32 t12 = t5 + t9;
        f32 v18 = At<f32>(a1, 0x10);
        f32 t13 = 1.0f - t7;
        f32 t14 = __builtin_elementwise_fma(t1, v16, 1.0f);
        f32 t15 = t1 * t1;
        f32 t16 = t13 - t10;
        f32 v19 = At<f32>(a1, 0x8);
        f32 v20 = At<f32>(a1, 0xC);
        f32 t17 = __builtin_elementwise_fma(t15, v17, t14);
        f32 t18 = t1 * t15;
        f32 v21 = At<f32>(G_71013BE6E4, 0);
        f32 t19 = v20 * t16;
        f32 t20 = __builtin_elementwise_fma(t11, v19, t19);
        f32 t21 = __builtin_elementwise_fma(t18, v21, t17);
        f32 t22 = t1 * t18;
        f32 v22 = At<f32>(G_71013BEF78, 0);
        f32 t23 = __builtin_elementwise_fma(t12, v18, t20);
        f32 t24 = __builtin_elementwise_fma(t22, v22, t21);
        f32 t25 = t23 * t23;
        f32 t26 = -(t23 * t23);
        f32 t27 = t16 * t16;
        f32 t28 = __builtin_elementwise_fma(t11, t11, t27);
        f32 t29 = v20 * v20;
        f32 t30 = __builtin_elementwise_fma(v19, v19, t29);
        f32 t31 = __builtin_elementwise_fma(t12, t12, t28);
        f32 t32 = __builtin_elementwise_fma(v18, v18, t30);
        f32 t33 = (t23 >= 0.0f) ? t25 : t26;
        f32 t34 = t24 * t24;
        f32 t35 = -(t24 * t24);
        f32 t36 = (t24 >= 0.0f) ? t34 : t35;
        f32 t37 = t36 * t31;
        f32 t38 = t32 * t37;
        u32 t39 = (u32)((t33 > t38) ? 1 : 0);
        return t39;
    }
}
