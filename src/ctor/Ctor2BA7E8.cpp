// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Floats3f Fn_FrameDir2C1138_WorldDir(u64) __asm__("_ZNK14FrameDir2C11388WorldDirEv");
Floats3f Fn_FramePoint2C14F0_WorldPoint(u64) __asm__("_ZNK16FramePoint2C14F010WorldPointEv");
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");

struct Obj2BA7E8 {
    u8 mPad0[0x224];
    u32 mUnk224;  // 0x224
    u8 mPad228[0x4];
    u32 mUnk22C;  // 0x22C
};

u32 Get2BA7E8(Obj2BA7E8* self, u8* a1, u8* a2, f32 f0, f32 f1);

// 0x71002BA7E8
u32 Get2BA7E8(Obj2BA7E8* self, u8* a1, u8* a2, f32 f0, f32 f1) {
    u64 v0 = At<u64>(a1, 0xA8);
    u32 v1 = self->mUnk22C;
    u32 m35;
    f32 m33;
    f32 m34;
    if (v1 != 0) {
        u32 m21;
        f32 m19;
        f32 m20;
        if (v1 != 0x1u) {
            m21 = 0x0;
            m19 = f0;
            m20 = f1;
        } else {
            u64 v2 = At<u64>((void*)v0, 0x8);
            u32 m16;
            f32 m14;
            f32 m15;
            if (v2 == 0) {
                m16 = 0x0;
                m14 = f0;
                m15 = f1;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x10);
                u32 m11;
                f32 m9;
                f32 m10;
                if ((s32)v3 < (s32)0x2u) {
                    m11 = 0x0;
                    m9 = f0;
                    m10 = f1;
                } else {
                    u32 v4 = self->mUnk224;
                    u32 t0 = (u32)(v3 - 0x1u);
                    u32 m6;
                    f32 m4;
                    f32 m5;
                    if ((s32)v4 >= (s32)t0) {
                        m6 = 0x0;
                        m4 = f0;
                        m5 = f1;
                    } else {
                        u32 t1 = (u32)(v4 + 0x1u);
                        u64 t2 = (u64)((u64)(u64)((u8*)v2 + 0x18) + (u64)(s64)(s32)t1 * (u64)(s64)(s32)0x28u);
                        Floats3f r0 = Fn_FramePoint2C14F0_WorldPoint(t2);
                        u64 v5 = (u64)(s32)self->mUnk224;
                        u64 t3 = (u64)((u64)(u64)((u8*)v2 + 0x18) + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x28u);
                        Floats3f r1 = Fn_FramePoint2C14F0_WorldPoint(t3);
                        f32 t4 = r0.f0 - r1.f0;
                        f32 t5 = r0.f1 - r1.f1;
                        u64 v6 = At<u64>(a1, 0xA8);
                        f32 v7 = At<f32>(a2, 0x0);
                        f32 v8 = At<f32>(a2, 0x4);
                        f32 t6 = r0.f2 - r1.f2;
                        f32 t7 = v8 - r0.f1;
                        u32 v9 = (u32)At<u8>((void*)v6, 0xD13);
                        f32 t8 = v7 - r0.f0;
                        f32 v10 = At<f32>(a2, 0x8);
                        f32 t9 = v10 - r0.f2;
                        f32 m0;
                        f32 m1;
                        if (v9 != 0) {
                            f32 t10 = t7 * t5;
                            f32 t11 = __builtin_elementwise_fma(t8, t4, t10);
                            f32 t12 = __builtin_elementwise_fma(t9, t6, t11);
                            m0 = t12;
                            m1 = v8;
                        } else {
                            u64 v11 = (u64)(s32)self->mUnk224;
                            u64 t13 = (u64)((u64)(u64)((u8*)v2 + 0x18) + (u64)(s64)(s32)(u32)v11 * (u64)(s64)(s32)0x28u);
                            u64 t14 = (u64)(t13 + 0x28ull);
                            Floats3f r2 = Fn_FrameDir2C1138_WorldDir(t14);
                            f32 t15 = t7 * r2.f1;
                            f32 t16 = __builtin_elementwise_fma(t8, r2.f0, t15);
                            f32 t17 = t5 * r2.f1;
                            f32 t18 = __builtin_elementwise_fma(t4, r2.f0, t17);
                            f32 t19 = __builtin_elementwise_fma(t9, r2.f2, t16);
                            f32 t20 = __builtin_elementwise_fma(t6, r2.f2, t18);
                            f32 t21 = r2.f0 * t19;
                            f32 t22 = r2.f1 * t19;
                            f32 t23 = r2.f0 * t20;
                            f32 t24 = r2.f1 * t20;
                            f32 t25 = r2.f2 * t19;
                            f32 t26 = r2.f2 * t20;
                            f32 t27 = t8 - t21;
                            f32 t28 = t7 - t22;
                            f32 t29 = t4 - t23;
                            f32 t30 = t5 - t24;
                            f32 t31 = t9 - t25;
                            f32 t32 = t6 - t26;
                            [[gnu::nodebug]] f32 t33 = t28 * t30;
                            f32 t34 = __builtin_elementwise_fma(t27, t29, t33);
                            f32 t35 = __builtin_elementwise_fma(t31, t32, t34);
                            m0 = t35;
                            m1 = t30;
                        }
                        u32 t36 = (u32)((m0 >= 0.0f) ? 1 : 0);
                        m6 = t36;
                        m4 = m0;
                        m5 = m1;
                    }
                    m11 = m6;
                    m9 = m4;
                    m10 = m5;
                }
                m16 = m11;
                m14 = m9;
                m15 = m10;
            }
            m21 = m16;
            m19 = m14;
            m20 = m15;
        }
        m35 = m21;
        m33 = m19;
        m34 = m20;
    } else {
        u32 v12 = At<u32>((void*)v0, 0x18);
        u32 t37 = (u32)(v12 - 0x1u);
        u32 v13 = self->mUnk224;
        u32 m29;
        f32 m24;
        f32 m25;
        if (((s32)v12 >= (s32)0x2u) ? (s32)t37 <= (s32)v13 : 1) {
            m29 = 0x0;
            m24 = f0;
            m25 = f1;
        } else {
            u64 t38 = (u64)(s32)v13;
            u32 t39 = (u32)((u32)t38 + 0x1u);
            u64 t40 = (u64)((u64)(u64)((u8*)v0 + 0x20) + (u64)(s64)(s32)t39 * (u64)(s64)(s32)0x58u);
            Floats3f r3 = Fn_LocalPoint2BAD3C_WorldPoint(t40);
            u64 t41 = (u64)((u64)(u64)((u8*)v0 + 0x20) + (u64)(s64)(s32)(u32)t38 * (u64)(s64)(s32)0x58u);
            Floats3f r4 = Fn_LocalPoint2BAD3C_WorldPoint(t41);
            f32 t42 = r3.f0 - r4.f0;
            f32 t43 = r3.f1 - r4.f1;
            f32 t44 = r3.f2 - r4.f2;
            Floats3f r5 = Fn_LocalPoint2BAD3C_WorldPoint(t40);
            f32 v14 = At<f32>(a2, 0x0);
            f32 v15 = At<f32>(a2, 0x4);
            f32 t45 = v15 - r5.f1;
            f32 t46 = v14 - r5.f0;
            f32 v16 = At<f32>(a2, 0x8);
            [[gnu::nodebug]] f32 t47 = t43 * t45;
            f32 t48 = v16 - r5.f2;
            f32 t49 = __builtin_elementwise_fma(t46, t42, t47);
            f32 t50 = __builtin_elementwise_fma(t48, t44, t49);
            u32 t51 = (u32)((t50 >= 0.0f) ? 1 : 0);
            m29 = t51;
            m24 = t50;
            m25 = t45;
        }
        m35 = m29;
        m33 = m24;
        m34 = m25;
    }
    return m35;
}
