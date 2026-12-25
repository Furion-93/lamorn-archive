// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE5A4[] __asm__("g_71013BE5A4") __attribute__((aligned(4)));
extern u8 G_71013BE69C[] __asm__("g_71013BE69C") __attribute__((aligned(4)));
extern u8 G_71013BE6E4[] __asm__("g_71013BE6E4") __attribute__((aligned(4)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BEC34[] __asm__("g_71013BEC34") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
extern u8 G_71013BEF78[] __asm__("g_71013BEF78") __attribute__((aligned(8)));
Result Fn_710020E140(u64, u64, u32, u32, f32, f32) __asm__("Fn_710020E140");
f32 Fn_ParamSize2A1930(u64, u64, u32, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj43C954 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x3C3];
    u8 mUnk3FB;  // 0x3FB
};

u32 Fn_710043C954(Obj43C954* self, u64 a1, u8* a2, u64 a3, f32 f0) __asm__("Fn_710043C954");

// 0x710043C954
u32 Fn_710043C954(Obj43C954* self, u64 a1, u8* a2, u64 a3, f32 f0) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = (u32)self->mUnk3FB;
    if (v0 == 0) {
        return 0x1;  // cold
    } else {
        new ((loc8 + 0x0)) Result(Fn_710020E140(a1, a3, 0xFFFFFFFF, 0x0, 0.0f, -1.0f));
        u32 v1 = (u32)At<u8>(loc8, 0x24);
        u32 m20;
        if (v1 == 0) {
            m20 = 0x0;  // cold
        } else {
            u64 v2 = At<u64>(a2, 0x30);
            f32 v3 = At<f32>(loc8, 0x0);
            f32 v4 = At<f32>(loc8, 0x8);
            u32 v5 = At<u32>((void*)v2, 0xE8);
            u64 v6 = At<u64>(a2, 0x20);
            u64 v7 = At<u64>((void*)v6, 0x38);
            f32 m1;
            u64 m3;
            f32 m2;
            f32 m0;
            if (v5 != 0) {
                f32 v8 = At<f32>((void*)v7, 0xC);  // cold
                f32 v9 = At<f32>((void*)v7, 0x1C);  // cold
                f32 v10 = At<f32>((void*)v7, 0x2C);  // cold
                u64 v11 = self->mUnk30;  // cold
                m1 = v8;  // cold
                m3 = v11;  // cold
                m2 = v10;  // cold
                m0 = v9;  // cold
            } else {
                u64 v12 = self->mUnk30;
                f32 v13 = At<f32>((void*)v7, 0xC);
                f32 v14 = At<f32>((void*)v7, 0x1C);
                f32 v15 = At<f32>((void*)v7, 0x2C);
                f32 v16 = At<f32>((void*)v12, 0x3C);
                f32 t0 = v16 * 0.0f;
                f32 t1 = v16 + v14;
                f32 t2 = t0 + v13;
                f32 t3 = t0 + v15;
                m1 = t2;
                m3 = v12;
                m2 = t3;
                m0 = t1;
            }
            f32 t4 = v3 - m1;
            f32 v17 = At<f32>((void*)m3, 0x88);
            f32 t5 = v4 - m2;
            f32 v18 = At<f32>(G_71013BEF24, 0);
            f32 v19 = At<f32>(G_71013BED30, 0);
            f32 t6 = v17 * v18;
            f32 v20 = At<f32>(loc8, 0x4);
            u32 m18;
            if (t6 > v19) {
                f32 t7 = v20 - m0;
                f32 t8 = t7 * t7;
                f32 t9 = __builtin_elementwise_fma(t4, t4, t8);
                f32 t10 = __builtin_elementwise_fma(t5, t5, t9);
                f32 r1 = Fn_ParamSize2A1930(a1, a3, 0x1, t7, t4);
                f32 t11 = f0 - r1;
                u64 v21 = self->mUnk30;
                f32 t12 = 0.0f - t11;
                f32 t13 = (t12 >= 0.0f) ? 0.0f : t11;
                f32 v22 = At<f32>((void*)v21, 0x8C);
                f32 t14 = r1 + v22;
                f32 t15 = t14 * t14;
                f32 t16 = t13 * t13;
                u32 t17 = (u32)((!(t10 > t15)) ? 1 : 0);
                u32 t18 = (u32)((t10 < t16) ? 0x0u : t17);
                m18 = t18;
            } else {
                f32 v23 = At<f32>((void*)v7, 0x8);
                f32 t19 = __builtin_fabsf(t6);
                f32 v24 = At<f32>((void*)v7, 0x28);
                f32 t20 = t5 * v24;
                f32 t21 = __builtin_elementwise_fma(t4, v23, t20);
                f32 m6;
                if (t19 <= v19) {
                    m6 = t6;
                } else {
                    f32 v25 = At<f32>(G_71013BEE04, 0);
                    f32 v26 = At<f32>(G_71013BEC34, 0);
                    f32 t22 = t6 * v25;
                    f32 t23 = __builtin_bit_cast(f32, (u32)(t22 != t22 ? 0 : t22 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t22 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t22));
                    f32 t24 = (f32)__builtin_bit_cast(s32, t23);
                    f32 t25 = __builtin_elementwise_fma(t24, v26, t6);
                    f32 t26 = t25 + v26;
                    f32 v27 = At<f32>(G_71013BE478, 0);
                    f32 v28 = At<f32>(G_71013BEB2C, 0);
                    f32 t27 = t25 + v27;
                    f32 t28 = t25 + v28;
                    f32 t29 = v28 - t25;
                    f32 t30 = (t29 >= 0.0f) ? t27 : t25;
                    f32 t31 = (t28 >= 0.0f) ? t26 : t30;
                    m6 = t31;
                }
                f32 t32 = m6 * m6;
                f32 v29 = At<f32>(G_71013BE5A4, 0);
                f32 v30 = At<f32>(G_71013BE69C, 0);
                f32 t33 = __builtin_elementwise_fma(t32, v29, 1.0f);
                f32 t34 = t32 * t32;
                f32 t35 = __builtin_elementwise_fma(t34, v30, t33);
                f32 t36 = t32 * t34;
                f32 v31 = At<f32>(G_71013BE6E4, 0);
                f32 t37 = __builtin_elementwise_fma(t36, v31, t35);
                f32 t38 = t32 * t36;
                f32 v32 = At<f32>(G_71013BEF78, 0);
                f32 t39 = -(t21 * t21);
                f32 t40 = __builtin_elementwise_fma(t38, v32, t37);
                f32 t41 = t21 * t21;
                f32 t42 = (t21 >= 0.0f) ? t41 : t39;
                f32 t43 = t40 * t40;
                f32 t44 = -(t40 * t40);
                f32 t45 = (t40 >= 0.0f) ? t43 : t44;
                [[gnu::nodebug]] f32 t46 = t5 * t5;
                [[gnu::nodebug]] f32 t47 = __builtin_elementwise_fma(t4, t4, t46);
                [[gnu::nodebug]] f32 t48 = v24 * v24;
                [[gnu::nodebug]] f32 t49 = __builtin_elementwise_fma(v23, v23, t48);
                f32 t50 = t47 * t45;
                f32 t51 = t49 * t50;
                u32 m12;
                if (!(t42 > t51)) {
                    m12 = 0x0;  // cold
                } else {
                    f32 t52 = v20 - m0;
                    f32 t53 = t52 * t52;
                    f32 t54 = __builtin_elementwise_fma(t4, t4, t53);
                    f32 t55 = __builtin_elementwise_fma(t5, t5, t54);
                    f32 r2 = Fn_ParamSize2A1930(a1, a3, 0x1, t52, t4);
                    f32 t56 = f0 - r2;
                    u64 v33 = self->mUnk30;
                    f32 t57 = 0.0f - t56;
                    f32 t58 = (t57 >= 0.0f) ? 0.0f : t56;
                    f32 v34 = At<f32>((void*)v33, 0x8C);
                    f32 t59 = r2 + v34;
                    f32 t60 = t59 * t59;
                    f32 t61 = t58 * t58;
                    u32 t62 = (u32)((!(t55 > t60)) ? 1 : 0);
                    u32 t63 = (u32)((t55 < t61) ? 0x0u : t62);
                    m12 = t63;
                }
                m18 = m12;
            }
            m20 = m18;
        }
        return m20;
    }
}
