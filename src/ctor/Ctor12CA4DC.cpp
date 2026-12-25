// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
Floats3f Fn_LocalPoint2BAD3C_WorldPoint(u64) __asm__("_ZNK16LocalPoint2BAD3C10WorldPointEv");
void Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");
Floats3f Fn_ProjectOnRay2D9FD8(void*, void*) __asm__("_Z18ProjectOnRay2D9FD8PK9Ray2D9FD8PK9PlaneVec3");
u64 Fn_Vec3NearlyEqual(void*, void*, f32) __asm__("_Z15Vec3NearlyEqualRK5Vec3fS1_f");

struct Obj12CA4DC {
    u8 mPad0[0xB8];
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0xB10];
    u32 mUnkBCC;  // 0xBCC
};

u32 Init12CA4DC(Obj12CA4DC* self, f32 f0, f32 f1, f32 f2);

// 0x71012CA4DC
u32 Init12CA4DC(Obj12CA4DC* self, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 loc44[0xC];
    alignas(8) u8 loc38[0xC];
    alignas(4) u8 loc2C[0xC];
    alignas(8) u8 loc20[0xC];
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnkB8;
    At<f32>(loc44, 0x0) = f0;
    At<f32>(loc44, 0x4) = f1;
    At<f32>(loc44, 0x8) = f2;
    u64 m33;
    if ((s32)v0 < (s32)0x2u) {
        m33 = 0xFFFFFFFF;
    } else {
        f32 v1 = At<f32>(G_71013BEE0C, 0);
        u64 m29;
        f32 l0 = f0;
        f32 l1 = 3.4028234663852886e+38f;
        u64 l2 = (u64)(u64)self;
        u64 l3 = 0xFFFFFFFF;
        u64 l4 = (u64)((u64)self + 0x118);
        u64 l5 = 0x0;
        for (;;) {
            Floats3f r0 = Fn_LocalPoint2BAD3C_WorldPoint((u64)((u64)l4 - 0x58));
            At<f32>(loc38, 0x0) = r0.f0;
            At<f32>(loc38, 0x4) = r0.f1;
            At<f32>(loc38, 0x8) = r0.f2;
            Floats3f r1 = Fn_LocalPoint2BAD3C_WorldPoint(l4);
            u32 v2 = self->mUnkBCC;
            At<f32>(loc2C, 0x0) = r1.f0;
            At<f32>(loc2C, 0x4) = r1.f1;
            At<f32>(loc2C, 0x8) = r1.f2;
            f32 m22;
            u64 m23;
            u64 m25;
            if (v2 != 0x1u) {
                f32 v3 = At<f32>(loc38, 0x0);
                f32 v4 = At<f32>(loc38, 0x4);
                f32 v5 = At<f32>(loc38, 0x8);
                f32 t0 = r1.f1 - v4;
                f32 t1 = r1.f0 - v3;
                At<f32>(loc8, 0x0) = t1;
                At<f32>(loc8, 0x4) = t0;
                f32 t2 = r1.f2 - v5;
                At<f32>(loc8, 0x8) = t2;
                Fn_NormalizedSafe((loc20 + 0x0), (loc8 + 0x0));
                u64 v6 = At<u64>(loc38, 0x0);
                u32 v7 = At<u32>(loc38, 0x8);
                At<u64>(loc8, 0x0) = v6;
                u64 v8 = At<u64>(loc20, 0x0);
                u32 v9 = At<u32>(loc20, 0x8);
                At<u32>(loc8, 0x8) = v7;
                At<u64>(loc8, 0xC) = v8;
                At<u32>(loc8, 0x14) = v9;
                Floats3f r3 = Fn_ProjectOnRay2D9FD8((loc8 + 0x0), (loc44 + 0x0));
                f32 v10 = At<f32>(loc38, 0x0);
                f32 v11 = At<f32>(loc38, 0x4);
                f32 t3 = v11 - r3.f1;
                f32 v12 = At<f32>(loc2C, 0x0);
                f32 v13 = At<f32>(loc2C, 0x4);
                f32 v14 = At<f32>(loc38, 0x8);
                f32 v15 = At<f32>(loc2C, 0x8);
                f32 t4 = v13 - r3.f1;
                f32 t5 = v10 - r3.f0;
                f32 t6 = v12 - r3.f0;
                f32 t7 = v14 - r3.f2;
                f32 t8 = v15 - r3.f2;
                f32 t9 = t3 * t4;
                f32 t10 = __builtin_elementwise_fma(t5, t6, t9);
                f32 t11 = __builtin_elementwise_fma(t7, t8, t10);
                f32 m7;
                f32 m6;
                f32 m8;
                if (!(t11 < 0.0f)) {
                    f32 v16 = At<f32>(loc20, 0x0);
                    f32 v17 = At<f32>(loc20, 0x4);
                    f32 t12 = t3 * v17;
                    f32 v18 = At<f32>(loc20, 0x8);
                    f32 t13 = __builtin_elementwise_fma(t5, v16, t12);
                    f32 t14 = __builtin_elementwise_fma(t7, v18, t13);
                    f32 m1;
                    f32 m0;
                    f32 m2;
                    if (t14 >= 0.0f) {
                        m1 = v11;
                        m0 = v10;
                        m2 = v14;
                    } else {
                        m1 = v13;
                        m0 = v12;
                        m2 = v15;
                    }
                    m7 = m1;
                    m6 = m0;
                    m8 = m2;
                } else {
                    m7 = r3.f1;
                    m6 = r3.f0;
                    m8 = r3.f2;
                }
                f32 v19 = At<f32>(loc44, 0x0);
                f32 v20 = At<f32>(loc44, 0x4);
                f32 t15 = v20 - m7;
                f32 v21 = At<f32>(loc44, 0x8);
                f32 t16 = v19 - m6;
                f32 t17 = v21 - m8;
                f32 t18 = t15 * t15;
                f32 t19 = __builtin_elementwise_fma(t16, t16, t18);
                f32 t20 = __builtin_elementwise_fma(t17, t17, t19);
                f32 t21 = (!(t20 <= l1)) ? l1 : t20;
                u32 t22 = (u32)((!(t20 <= l1)) ? (u32)l3 : (u32)l5 + 1);
                m22 = t21;
                m23 = 0x0;
                m25 = (u64)t22;
            } else {
                u64 r4 = Fn_Vec3NearlyEqual((loc38 + 0x0), (loc2C + 0x0), v1);
                f32 m18;
                u64 m19;
                u64 m21;
                if ((((u32)r4 >> 0) & 1) != 0) {
                    m18 = l1;
                    m19 = r4;
                    m21 = l3;
                } else {
                    f32 v22 = At<f32>(loc2C, 0x0);
                    f32 v23 = At<f32>(loc2C, 0x4);
                    f32 v24 = At<f32>(loc2C, 0x8);
                    f32 v25 = At<f32>(loc38, 0x0);
                    f32 v26 = At<f32>(loc38, 0x4);
                    f32 v27 = At<f32>(loc38, 0x8);
                    f32 t23 = v23 - v26;
                    f32 t24 = v22 - v25;
                    At<f32>(loc8, 0x0) = t24;
                    At<f32>(loc8, 0x4) = t23;
                    f32 t25 = v24 - v27;
                    At<f32>(loc8, 0x8) = t25;
                    Fn_NormalizedSafe((loc20 + 0x0), (loc8 + 0x0));
                    u64 v28 = At<u64>(loc38, 0x0);
                    u32 v29 = At<u32>(loc38, 0x8);
                    At<u64>(loc8, 0x0) = v28;
                    u64 v30 = At<u64>(loc20, 0x0);
                    u32 v31 = At<u32>(loc20, 0x8);
                    At<u32>(loc8, 0x8) = v29;
                    At<u64>(loc8, 0xC) = v30;
                    At<u32>(loc8, 0x14) = v31;
                    Floats3f r6 = Fn_ProjectOnRay2D9FD8((loc8 + 0x0), (loc44 + 0x0));
                    f32 v32 = At<f32>(loc38, 0x0);
                    f32 v33 = At<f32>(loc38, 0x4);
                    f32 t26 = v33 - r6.f1;
                    f32 v34 = At<f32>(loc2C, 0x0);
                    f32 v35 = At<f32>(loc2C, 0x4);
                    f32 v36 = At<f32>(loc38, 0x8);
                    f32 v37 = At<f32>(loc2C, 0x8);
                    f32 t27 = v35 - r6.f1;
                    f32 t28 = v32 - r6.f0;
                    f32 t29 = v34 - r6.f0;
                    f32 t30 = v36 - r6.f2;
                    f32 t31 = v37 - r6.f2;
                    f32 t32 = t26 * t27;
                    f32 t33 = __builtin_elementwise_fma(t28, t29, t32);
                    f32 t34 = __builtin_elementwise_fma(t30, t31, t33);
                    f32 m16;
                    f32 m15;
                    f32 m17;
                    if (!(t34 < 0.0f)) {
                        f32 v38 = At<f32>(loc20, 0x0);
                        f32 v39 = At<f32>(loc20, 0x4);
                        f32 t35 = t26 * v39;
                        f32 v40 = At<f32>(loc20, 0x8);
                        f32 t36 = __builtin_elementwise_fma(t28, v38, t35);
                        f32 t37 = __builtin_elementwise_fma(t30, v40, t36);
                        f32 m10;
                        f32 m9;
                        f32 m11;
                        if (t37 >= 0.0f) {
                            m10 = v33;
                            m9 = v32;
                            m11 = v36;
                        } else {
                            m10 = v35;
                            m9 = v34;
                            m11 = v37;
                        }
                        m16 = m10;
                        m15 = m9;
                        m17 = m11;
                    } else {
                        m16 = r6.f1;
                        m15 = r6.f0;
                        m17 = r6.f2;
                    }
                    f32 v41 = At<f32>(loc44, 0x0);
                    f32 v42 = At<f32>(loc44, 0x4);
                    f32 t38 = v42 - m16;
                    f32 v43 = At<f32>(loc44, 0x8);
                    f32 t39 = v41 - m15;
                    f32 t40 = v43 - m17;
                    f32 t41 = t38 * t38;
                    f32 t42 = __builtin_elementwise_fma(t39, t39, t41);
                    f32 t43 = __builtin_elementwise_fma(t40, t40, t42);
                    f32 t44 = (!(t43 <= l1)) ? l1 : t43;
                    u32 t45 = (u32)((!(t43 <= l1)) ? (u32)l3 : (u32)l5 + 1);
                    m18 = t44;
                    m19 = 0x0;
                    m21 = (u64)t45;
                }
                m22 = m18;
                m23 = m19;
                m25 = m21;
            }
            u64 v44 = (u64)(s32)self->mUnkB8;
            if ((s64)(u64)((u64)l5 + 0x1) < (s64)(u64)((u64)v44 - 0x1)) {
                f32 nl1 = m22;
                u64 nl2 = m23;
                u64 nl3 = m25;
                u64 nl4 = (u64)((u64)l4 + 0x58);
                u64 nl5 = (u64)((u64)l5 + 0x1);
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m29 = m25;
                break;
            }
        }
        m33 = m29;
    }
    return (u32)m33;
}
