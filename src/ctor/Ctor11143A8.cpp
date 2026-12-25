// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
Floats4f Fn_710041D02C(void*, f32, f32) __asm__("Fn_710041D02C") NOCAPTURE;
u64 Fn_7100E7493C(u64, u64) __asm__("Fn_7100E7493C");
u64 Fn_7100E74AD0(u64, u64) __asm__("Fn_7100E74AD0");
f32 Fn_Acos739C60(f32, f32) __asm__("_Z10Acos739C60f");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
Floats3f Fn_FramePoint2C14F0_WorldPoint(void*) __asm__("_ZNK16FramePoint2C14F010WorldPointEv") NOCAPTURE;
Floats4f Fn_QuatMul(void*, void*) __asm__("_Z7QuatMulRK5QuatWS1_") NOCAPTURE;
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3") NOCAPTURE;
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf") NOCAPTURE;
Floats4f Fn_RotationX6AB2E8(void*, f32, f32) __asm__("_Z15RotationX6AB2E8PKf") NOCAPTURE;
f32 Fn_Vec3Length(void*) __asm__("_Z10Vec3LengthPK9AudioVec3") NOCAPTURE;
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj11143A8 {
    u8 mPad0[0x2C];
    u32 mUnk2C;  // 0x2C
};

u64 Init11143A8(Obj11143A8* self, u8* a1, u8* a2, u8* a3);

// 0x71011143A8
u64 Init11143A8(Obj11143A8* self, u8* a1, u8* a2, u8* a3) {
    alignas(4) u8 locC[0x94];
    f32 v0 = At<f32>(a3, 0x40);
    f32 v1 = At<f32>(a3, 0x28);
    f32 t0 = v0 - v1;
    f32 v2 = At<f32>(a3, 0x60);
    f32 t1 = v2 - t0;
    u64 m29;
    if (!(t1 < 0.0f)) {
        u32 v3 = self->mUnk2C;
        u64 r0 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v3);
        u64 r1 = Fn_CastEntity6BE93C(r0);
        u64 v4 = At<u64>((void*)r1, 0xA8);
        u64 v5 = At<u64>((void*)v4, 0x8);
        u64 m26;
        if (v5 == 0) {
            m26 = v5;
        } else {
            u32 v6 = (u32)At<u8>(a3, 0x6C);
            void* m2;
            u64 m0;
            if (v6 == 0) {
                u32 v7 = At<u32>(a2, 0x18);
                u64 r2 = Fn_7100E74AD0(v5, (u64)v7);
                m2 = a2;
                m0 = r2;
            } else {
                u64 r3 = Fn_7100E7493C(v5, 0x1);
                m2 = a2;
                m0 = r3;
            }
            u32 v8 = (u32)At<u8>(a3, 0x6C);
            u32 v9 = At<u32>((void*)m2, 0x18);
            u64 m24;
            if (((v8 != 0x0u) ? (s32)(u32)m0 <= (s32)0x1u : 1) ? (s32)(u32)m0 >= (s32)v9 : 0) {
                m24 = m0;
            } else {
                u64 v10 = At<u64>((void*)m2, 0x10);
                u64 t2 = (u64)(v10 + (u64)(s64)(s32)(u32)m0 * (u64)(s64)(s32)0x28u);
                u64 t3 = (u64)(t2 + 0x8ull);
                Fn_memcpy((locC + 0x6C), t3, 0x28);
                Floats3f r5 = Fn_FramePoint2C14F0_WorldPoint((locC + 0x6C));
                f32 v11 = At<f32>(a3, 0x4C);
                f32 r6 = Fn_Acos739C60(v11, r5.f1);
                f32 v12 = At<f32>(G_71013BE8F4, 0);
                u32 v13 = (u32)At<u8>(a3, 0x6D);
                f32 t4 = r6 + v12;
                At<f32>(locC, 0x68) = t4;
                f32 m3;
                f32 m4;
                f32 m5;
                f32 m6;
                if (v13 == 0) {
                    Floats4f r7 = Fn_RotationX6AB2E8((locC + 0x68), t4, v12);
                    m3 = r7.f0;
                    m4 = r7.f1;
                    m5 = r7.f2;
                    m6 = r7.f3;
                } else {
                    Floats4f r8 = Fn_710041D02C((locC + 0x68), t4, v12);
                    m3 = r8.f0;
                    m4 = r8.f1;
                    m5 = r8.f2;
                    m6 = r8.f3;
                }
                At<f32>(locC, 0x58) = m3;
                At<f32>(locC, 0x5C) = m4;
                f32 v14 = At<f32>(a3, 0x5C);
                u32 v15 = (u32)At<u8>(a3, 0x6C);
                At<f32>(locC, 0x60) = m5;
                At<f32>(locC, 0x64) = m6;
                f32 t5 = -(v14);
                f32 t6 = (v15 == 0x0u) ? v14 : t5;
                Floats2f r9 = ((Floats2f (*)(f32, f32))Fn_Acos739C60)(t6, t5);
                At<f32>(locC, 0x54) = r9.f0;
                Floats4f r10 = Fn_QuatRotationY((locC + 0x54), r9.f0, r9.f1);
                At<f32>(locC, 0x44) = r10.f0;
                At<f32>(locC, 0x48) = r10.f1;
                At<f32>(locC, 0x4C) = r10.f2;
                At<f32>(locC, 0x50) = r10.f3;
                Floats4f r11 = Fn_QuatMul((locC + 0x44), (locC + 0x58));
                u32 v16 = (u32)At<u8>(a3, 0x6C);
                At<f32>(locC, 0x34) = r11.f0;
                At<f32>(locC, 0x38) = r11.f1;
                At<f32>(locC, 0x3C) = r11.f2;
                At<f32>(locC, 0x40) = r11.f3;
                u64 t7 = (u64)((v16 == 0x0u) ? (u64)(u64)a3 : (u64)((u64)a3 + 0x18));
                u64 v17 = At<u64>((void*)t7, 0x0);
                u32 v18 = At<u32>((void*)t7, 0x8);
                At<u64>(locC, 0x24) = v17;
                At<u32>(locC, 0x2C) = v18;
                Floats3f r12 = Fn_QuatRotate((locC + 0x34), (locC + 0x24));
                f32 v19 = At<f32>(a3, 0x4C);
                f32 v20 = At<f32>(a3, 0x50);
                f32 v21 = At<f32>(a3, 0x44);
                f32 v22 = At<f32>(a3, 0x48);
                f32 t8 = r12.f1 * v19;
                f32 t9 = __builtin_elementwise_fma(r12.f0, v22, t8);
                f32 t10 = __builtin_elementwise_fma(r12.f2, v20, t9);
                f32 t11 = v22 * t10;
                f32 t12 = v19 * t10;
                f32 t13 = v20 * t10;
                f32 t14 = r12.f0 - t11;
                f32 v23 = At<f32>(a3, 0x3C);
                f32 v24 = At<f32>(a3, 0x40);
                f32 t15 = r12.f1 - t12;
                f32 t16 = r5.f0 - v23;
                f32 t17 = r5.f1 - v24;
                f32 t18 = r12.f2 - t13;
                At<f32>(locC, 0x18) = t14;
                At<f32>(locC, 0x1C) = t15;
                f32 t19 = r5.f2 - v21;
                At<f32>(locC, 0x20) = t18;
                At<f32>(locC, 0xC) = t16;
                At<f32>(locC, 0x10) = t17;
                At<f32>(locC, 0x14) = t19;
                f32 r13 = Fn_Vec3Length((locC + 0x18));
                f32 r14 = Fn_Vec3Length((locC + 0xC));
                u64 m22;
                if (r13 >= r14) {
                    m22 = 0x0;
                } else {
                    f32 v25 = At<f32>(locC, 0x18);
                    f32 v26 = At<f32>(locC, 0x1C);
                    u32 v27 = (u32)At<u8>(a3, 0x6D);
                    f32 v28 = At<f32>(locC, 0xC);
                    f32 v29 = At<f32>(locC, 0x10);
                    f32 t20 = v29 - v26;
                    f32 v30 = At<f32>(locC, 0x14);
                    f32 t21 = v28 - v25;
                    f32 v31 = At<f32>(locC, 0x20);
                    f32 t22 = v30 - v31;
                    f32 t23 = t20 - t1;
                    At<f32>(locC, 0xC) = t21;
                    At<f32>(locC, 0x10) = t20;
                    At<f32>(locC, 0x14) = t22;
                    f32 t24 = (t23 >= 0.0f) ? t1 : t20;
                    f32 t25 = t24 / t20;
                    f32 m12;
                    u64 m15;
                    if (v27 == 0) {
                        m12 = t25;
                        m15 = 0x0;
                    } else {
                        At<f32>(locC, 0x0) = t21;
                        At<u32>(locC, 0x4) = 0x0;
                        At<f32>(locC, 0x8) = t22;
                        f32 r15 = Fn_Vec3Length((locC + 0x0));
                        f32 m9;
                        if (!(r15 > 0.0f)) {
                            m9 = t25;
                        } else {
                            f32 v32 = At<f32>(a3, 0x68);
                            f32 t26 = r15 - v32;
                            f32 t27 = (t26 >= 0.0f) ? v32 : r15;
                            f32 t28 = t27 / r15;
                            m9 = t28;
                        }
                        m12 = m9;
                        m15 = 0x0;
                    }
                    f32 t29 = m12 - t25;
                    f32 v33 = At<f32>(locC, 0x14);
                    f32 v34 = At<f32>(locC, 0xC);
                    f32 v35 = At<f32>(locC, 0x10);
                    f32 t30 = (t29 >= 0.0f) ? t25 : m12;
                    f32 t31 = v34 * t30;
                    f32 t32 = v35 * t30;
                    f32 t33 = v33 * t30;
                    f32 v36 = At<f32>(a3, 0x3C);
                    f32 v37 = At<f32>(a3, 0x40);
                    f32 t34 = v36 + t31;
                    f32 t35 = t32 + v37;
                    f32 v38 = At<f32>(a3, 0x44);
                    At<f32>(a3, 0x3C) = t34;
                    At<f32>(a3, 0x40) = t35;
                    f32 t36 = t33 + v38;
                    At<f32>(a3, 0x44) = t36;
                    m22 = m15;
                }
                m24 = m22;
            }
            m26 = m24;
        }
        m29 = m26;
    } else {
        m29 = (u64)(u64)self;
    }
    return m29;
}
