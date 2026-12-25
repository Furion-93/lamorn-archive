// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEA8C __asm__("g_71013BEA8C");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj22C1D8 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mPad28[0x24];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    u8 mPad58[0x8];
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
};

u32 Init22C1D8(Obj22C1D8* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x710022C1D8
u32 Init22C1D8(Obj22C1D8* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    u32 v0 = At<u32>(a3, 0x10);
    u32 t0 = (u32)(v0 - 0x1u);
    if (v0 == 0x1u) {
        return 0x0;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a3, 0x0);
        u64 v2 = self->mUnk20;
        u32 m17;
        u64 m16;
        u64 m20;
        if (t0 <= 0x1u) {
            u32 m3;
            u64 m2;
            u64 m6;
            if (v2 != 0) {
                u32 v3 = At<u32>((void*)v2, 0x208);
                u32 t1 = (u32)((u32)v1 + 0x1u);
                u64 m0;
                u32 m1;
                if (v3 != 0) {
                    u64 v4 = At<u64>((void*)v2, 0x408);
                    m0 = v4;
                    m1 = v3;
                } else {
                    u32 v5 = self->mUnk10;
                    u64 v6 = self->mUnk18;
                    m0 = v6;
                    m1 = v5;
                }
                u64 t2 = (u64)(m0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                u32 t3 = (u32)(m1 == 0 ? 0 : ((s32)t1 == (u32)1 << 31 && (s32)m1 == -1) ? (s32)t1 : (s32)t1 / (s32)m1);
                u32 t4 = (u32)(t1 - t3 * m1);
                m3 = t4;
                m2 = m0;
                m6 = t2;
            } else {
                u64 v7 = self->mUnk18;
                u64 t5 = (u64)(v7 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                u32 v8 = self->mUnk10;
                u32 t6 = (u32)((u32)v1 + 0x1u);
                u32 t7 = (u32)(v8 == 0 ? 0 : ((s32)t6 == (u32)1 << 31 && (s32)v8 == -1) ? (s32)t6 : (s32)t6 / (s32)v8);
                u32 prod2 = t7 * v8;
                u32 t8 = (u32)(t6 - prod2);
                m3 = t8;
                m2 = v7;
                m6 = t5;
            }
            m17 = m3;
            m16 = m2;
            m20 = m6;
        } else {
            u32 m12;
            u64 m11;
            u64 m15;
            if (v2 != 0) {
                u32 v9 = At<u32>((void*)v2, 0x0);
                u32 t9 = (u32)((u32)v1 + 0x1u);
                u32 m8;
                u64 m7;
                u64 m10;
                if (v9 != 0) {
                    u64 v10 = At<u64>((void*)v2, 0x200);
                    u64 t10 = (u64)(v10 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                    u32 t11 = (u32)(v9 == 0 ? 0 : ((s32)t9 == (u32)1 << 31 && (s32)v9 == -1) ? (s32)t9 : (s32)t9 / (s32)v9);
                    u32 prod1 = t11 * v9;
                    u32 t12 = (u32)(t9 - prod1);
                    m8 = t12;
                    m7 = v10;
                    m10 = t10;
                } else {
                    u64 v11 = self->mUnk08;
                    u64 t13 = (u64)(v11 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                    u32 v12 = self->mUnk00;
                    u32 t14 = (u32)(v12 == 0 ? 0 : ((s32)t9 == (u32)1 << 31 && (s32)v12 == -1) ? (s32)t9 : (s32)t9 / (s32)v12);
                    u32 t15 = (u32)(t9 - t14 * v12);
                    m8 = t15;
                    m7 = v11;
                    m10 = t13;
                }
                m12 = m8;
                m11 = m7;
                m15 = m10;
            } else {
                u64 v13 = self->mUnk08;
                u32 t16 = (u32)((u32)v1 + 0x1u);
                u64 t17 = (u64)(v13 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
                u32 v14 = self->mUnk00;
                u32 t18 = (u32)(v14 == 0 ? 0 : ((s32)t16 == (u32)1 << 31 && (s32)v14 == -1) ? (s32)t16 : (s32)t16 / (s32)v14);
                u32 t19 = (u32)(t16 - t18 * v14);
                m12 = t19;
                m11 = v13;
                m15 = t17;
            }
            m17 = m12;
            m16 = m11;
            m20 = m15;
        }
        u64 t20 = (u64)(m16 + (u64)(s64)(s32)m17 * (u64)(s64)(s32)0x28u);
        f32 v15 = At<f32>((void*)m20, 0x0);
        f32 v16 = At<f32>((void*)m20, 0x8);
        f32 v17 = At<f32>(a2, 0x0);
        f32 v18 = At<f32>(a2, 0x4);
        f32 v19 = At<f32>((void*)t20, 0x0);
        f32 t21 = v19 - v15;
        f32 v20 = At<f32>((void*)t20, 0x8);
        f32 t22 = v20 - v16;
        f32 v21 = G_71013BEEAC;
        f32 t23 = -(t21 * v18);
        f32 t24 = __builtin_elementwise_fma(t22, v17, t23);
        f32 t25 = __builtin_fabsf(t24);
        if (t25 < v21) {
            return 0x0;
        } else {
            f32 t26 = -t21;
            f32 v22 = At<f32>(a1, 0x0);
            f32 v23 = At<f32>(a1, 0x8);
            f32 t27 = v16 * t26;
            f32 t28 = __builtin_elementwise_fma(v15, t22, t27);
            f32 t29 = v23 * t26;
            [[gnu::nodebug]] f32 t30 = __builtin_elementwise_fma(t22, v22, t29);
            f32 t31 = t30 - t28;
            f32 t32 = -t31;
            f32 t33 = t32 / t24;
            f32 v24 = G_71013BEA8C;
            if (!(t33 >= v24)) {
                return 0x0;
            } else {
                f32 t34 = v17 * t33;
                f32 t35 = v18 * t33;
                f32 t36 = v22 + t34;
                f32 t37 = v23 + t35;
                f32 t38 = t36 - v15;
                f32 t39 = t37 - v16;
                f32 t40 = t36 - v19;
                f32 t41 = t37 - v20;
                f32 t42 = t39 * t41;
                f32 t43 = __builtin_elementwise_fma(t38, t40, t42);
                if (!(t43 <= v21)) {
                    return 0x0;
                } else {
                    f32 v25 = self->mUnk50;
                    f32 t44 = __builtin_fabsf(v25);
                    f32 m25;
                    if (t44 < v21) {
                        f32 v26 = self->mUnk64;
                        m25 = v26;
                    } else {
                        f32 v27 = self->mUnk60;
                        f32 v28 = self->mUnk64;
                        f32 v29 = self->mUnk68;
                        f32 t45 = 0.0f - v28;
                        f32 v30 = self->mUnk4C;
                        f32 t46 = t36 - v27;
                        f32 t47 = t37 - v29;
                        f32 t48 = v25 * t45;
                        f32 v31 = self->mUnk54;
                        f32 t49 = __builtin_elementwise_fma(t46, v30, t48);
                        f32 t50 = __builtin_elementwise_fma(t47, v31, t49);
                        f32 t51 = t50 / v25;
                        f32 t52 = 0.0f - t51;
                        m25 = t52;
                    }
                    f32 t53 = t36 - v22;
                    f32 t54 = t37 - v23;
                    [[gnu::nodebug]] f32 t55 = t54 * t54;
                    f32 t56 = __builtin_elementwise_fma(t53, t53, t55);
                    f32 v32 = G_71013BEE0C;
                    if (!(t56 > v32)) {
                        f32 v33 = At<f32>((void*)m20, 0xC);
                        f32 v34 = At<f32>((void*)m20, 0x14);
                        [[gnu::nodebug]] f32 t57 = v18 * v34;
                        f32 t58 = __builtin_elementwise_fma(v33, v17, t57);
                        if (t58 < 0.0f) {
                            At<f32>(a4, 0x0) = t36;
                            At<f32>(a4, 0x4) = m25;
                            At<f32>(a4, 0x8) = t37;
                            return 0x1;
                        } else {
                            return 0x0;
                        }
                    } else {
                        At<f32>(a4, 0x0) = t36;
                        At<f32>(a4, 0x4) = m25;
                        At<f32>(a4, 0x8) = t37;
                        return 0x1;
                    }
                }
            }
        }
    }
}
