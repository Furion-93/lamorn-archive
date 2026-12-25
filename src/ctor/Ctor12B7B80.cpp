// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
u64 Fn_WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj12B7B80 {
    u8 mPad0[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

Floats3f Fn_71012B7B80(Obj12B7B80* self, u8* a1, u8* a2, u8* a3, u64 a4) __asm__("Fn_71012B7B80");

// 0x71012B7B80
Floats3f Fn_71012B7B80(Obj12B7B80* self, u8* a1, u8* a2, u8* a3, u64 a4) {
    // frame: entry sp - 0x60
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 locC[0xC];
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a2, 0x4);
    f32 v2 = At<f32>(a1, 0x10);
    f32 v3 = At<f32>(a1, 0x14);
    f32 v4 = At<f32>(a1, 0x20);
    f32 v5 = At<f32>(a1, 0x24);
    f32 t0 = 0.0f - v1;
    f32 t1 = (t0 >= 0.0f) ? v1 : 0.0f;
    f32 v6 = At<f32>(a1, 0x0);
    f32 v7 = At<f32>(a1, 0x4);
    f32 t2 = v6 * v0;
    f32 t3 = v2 * v0;
    f32 t4 = v4 * v0;
    f32 t5 = v7 * t1;
    f32 t6 = v3 * t1;
    f32 t7 = v5 * t1;
    f32 t8 = t5 - t2;
    f32 t9 = t6 - t3;
    f32 t10 = t7 - t4;
    At<f32>(loc18, 0xC) = t8;
    At<f32>(loc18, 0x10) = t9;
    At<f32>(loc18, 0x14) = t10;
    f32 m19;
    f32 m20;
    f32 m21;
    u64 m22;
    if ((u32)a4 != 0x1u) {
        f32 v8 = self->mUnk04;
        f32 v9 = self->mUnk14;
        f32 t11 = -(v8);
        f32 v10 = self->mUnk24;
        f32 t12 = -(v9);
        At<f32>(loc18, 0x0) = t11;
        At<f32>(loc18, 0x4) = t12;
        f32 t13 = -(v10);
        At<f32>(loc18, 0x8) = t13;
        u64 r0 = Fn_WithinAngle((loc18 + 0x0), (loc18 + 0xC), a3);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m3;
        if ((((u32)r0 >> 0) & 1) == 0) {
            f32 v11 = self->mUnk04;
            f32 t14 = -(v11);
            f32 v12 = self->mUnk14;
            f32 v13 = self->mUnk24;
            f32 t15 = -(v12);
            At<f32>(loc18, 0x0) = t14;
            At<f32>(loc18, 0x4) = t15;
            f32 t16 = -(v13);
            At<f32>(loc18, 0x8) = t16;
            Floats3f r1 = Fn_Normalized((loc18 + 0xC));
            At<f32>(locC, 0x0) = r1.f0;
            At<f32>(locC, 0x4) = r1.f1;
            At<f32>(locC, 0x8) = r1.f2;
            Floats3f r2 = Fn_RotateToward26FD54((loc18 + 0x0), (locC + 0x0), a3);
            m0 = r2.f0;
            m1 = r2.f1;
            m2 = r2.f2;
            m3 = 0x0;
        } else {
            f32 v14 = At<f32>(loc18, 0xC);
            f32 v15 = At<f32>(loc18, 0x10);
            f32 v16 = At<f32>(loc18, 0x14);
            m0 = v14;
            m1 = v15;
            m2 = v16;
            m3 = r0;
        }
        m19 = m0;
        m20 = m1;
        m21 = m2;
        m22 = m3;
    } else {
        f32 v17 = At<f32>(a3, 0x0);
        f32 t17 = __builtin_fabsf(v17);
        f32 v18 = At<f32>(G_71013BEEAC, 0);
        f32 m13;
        f32 m14;
        f32 m15;
        u64 m17;
        if (!(t17 < v18)) {
            f32 t18 = v17 + v17;
            f32 v19 = self->mUnk24;
            f32 t19 = t18 * 0.25f;
            f32 v20 = self->mUnk04;
            f32 v21 = self->mUnk14;
            f32 t20 = -(v20);
            f32 t21 = -(v21);
            At<f32>(loc18, 0x0) = t20;
            At<f32>(loc18, 0x4) = t21;
            f32 t22 = -(v19);
            At<f32>(loc18, 0x8) = t22;
            f32 r3 = Fn_AngleBetween((loc18 + 0xC), (loc18 + 0x0));
            f32 v22 = At<f32>(a3, 0x0);
            f32 t23 = r3 - v22;
            f32 v23 = self->mUnk18;
            f32 v24 = self->mUnk08;
            f32 v25 = At<f32>(loc18, 0xC);
            f32 v26 = At<f32>(loc18, 0x10);
            f32 t24 = v23 * v26;
            f32 v27 = At<f32>(loc18, 0x14);
            f32 t25 = __builtin_elementwise_fma(v25, v24, t24);
            f32 v28 = self->mUnk28;
            f32 t26 = (t23 >= 0.0f) ? v22 : r3;
            f32 t27 = __builtin_elementwise_fma(v27, v28, t25);
            f32 t28 = -(t26);
            f32 t29 = (t27 > 0.0f) ? t26 : t28;
            f32 t30 = v22 + t29;
            f32 t31 = t30 / t19;
            f32 t32 = t31 + 0.5f;
            f32 t33 = __builtin_floorf(t32);
            f32 t34 = t19 * t33;
            f32 m5;
            if (!(t34 > v22)) {
                f32 t35 = -(v24);
                f32 t36 = -(v23);
                f32 t37 = -(v28);
                At<f32>(loc18, 0x0) = t35;
                At<f32>(loc18, 0x4) = t36;
                At<f32>(loc18, 0x8) = t37;
                f32 v29 = self->mUnk04;
                f32 v30 = self->mUnk14;
                f32 v31 = self->mUnk24;
                f32 t38 = -(v29);
                f32 t39 = -(v30);
                f32 t40 = -(v31);
                At<f32>(locC, 0x0) = t38;
                At<f32>(locC, 0x4) = t39;
                f32 v32 = At<f32>(G_71013BE9B0, 0);
                At<f32>(locC, 0x8) = t40;
                f32 t41 = v32 - v22;
                f32 t42 = t41 + t34;
                m5 = t42;
            } else {
                f32 v33 = self->mUnk04;
                f32 t43 = t34 - v22;
                At<f32>(locC, 0x0) = v24;
                At<f32>(locC, 0x4) = v23;
                f32 v34 = self->mUnk14;
                At<f32>(locC, 0x8) = v28;
                f32 t44 = -(v33);
                f32 v35 = self->mUnk24;
                f32 t45 = -(v34);
                f32 t46 = -(v35);
                At<f32>(loc18, 0x0) = t44;
                At<f32>(loc18, 0x4) = t45;
                At<f32>(loc18, 0x8) = t46;
                m5 = t43;
            }
            At<f32>(loc3C, 0x0) = m5;
            Floats3f r4 = Fn_RotateToward26FD54((loc18 + 0x0), (locC + 0x0), (loc3C + 0x0));
            m13 = r4.f0;
            m14 = r4.f1;
            m15 = r4.f2;
            m17 = 0x0;
        } else {
            f32 v36 = self->mUnk04;
            f32 t47 = -(v36);
            f32 v37 = self->mUnk14;
            f32 v38 = self->mUnk24;
            f32 t48 = -(v37);
            f32 t49 = -(v38);
            m13 = t47;
            m14 = t48;
            m15 = t49;
            m17 = (u64)(u64)self;
        }
        m19 = m13;
        m20 = m14;
        m21 = m15;
        m22 = m17;
    }
    return {m19, m20, m21};
}
