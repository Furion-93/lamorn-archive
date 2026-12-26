// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kHalfPiCF[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 kEpsilon[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Normalized(void*) __asm__("_Z10NormalizedPK9AudioVec3");
Floats3f RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
u64 WithinAngle(void*, void*, void*) __asm__("_Z11WithinAngleRK4Dir3S1_RKf");

struct Obj12B7B80 {
    u8 mPad00[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x8];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x8];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
};

struct Arg1_12B7B80 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    u8 mPad08[0x8];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u8 mPad18[0x8];
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

struct Arg2_12B7B80 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

struct Arg3_12B7B80 {
    f32 mUnk00;  // 0x00
};

Floats3f Fn_71012B7B80(Obj12B7B80* self, Arg1_12B7B80* a1, Arg2_12B7B80* a2, Arg3_12B7B80* a3,
                       u64 a4) __asm__("Fn_71012B7B80");

// 0x71012B7B80
Floats3f Fn_71012B7B80(Obj12B7B80* self, Arg1_12B7B80* a1, Arg2_12B7B80* a2, Arg3_12B7B80* a3, u64 a4) {
    // frame: entry sp - 0x60
    alignas(8) u8 loc18[0x18];
    alignas(4) u8 loc3C[0x4];
    alignas(4) u8 locC[0xC];
    f32 v0 = a2->mUnk00;
    f32 v1 = a2->mUnk04;
    f32 v2 = a1->mUnk10;
    f32 v3 = a1->mUnk14;
    f32 v4 = a1->mUnk20;
    f32 v5 = a1->mUnk24;
    f32 t1 = ((0.0f - v1) >= 0.0f) ? v1 : 0.0f;
    f32 v6 = a1->mUnk00;
    f32 v7 = a1->mUnk04;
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
    if ((u32)a4 != 1) {
        f32 v8 = self->mUnk04;
        f32 v9 = self->mUnk14;
        f32 t11 = -v8;
        f32 v10 = self->mUnk24;
        f32 t12 = -v9;
        At<f32>(loc18, 0) = t11;
        At<f32>(loc18, 0x4) = t12;
        At<f32>(loc18, 0x8) = -v10;
        u64 r0 = WithinAngle(loc18, loc18 + 0xC, a3);
        f32 m0;
        f32 m1;
        f32 m2;
        if ((((u32)r0 >> 0) & 1) == 0) {
            f32 t14 = -self->mUnk04;
            f32 v12 = self->mUnk14;
            f32 v13 = self->mUnk24;
            f32 t15 = -v12;
            At<f32>(loc18, 0) = t14;
            At<f32>(loc18, 0x4) = t15;
            At<f32>(loc18, 0x8) = -v13;
            Floats3f r1 = Normalized(loc18 + 0xC);
            At<f32>(locC, 0) = r1.f0;
            At<f32>(locC, 0x4) = r1.f1;
            At<f32>(locC, 0x8) = r1.f2;
            Floats3f r2 = RotateToward26FD54(loc18, locC, a3);
            m0 = r2.f0;
            m1 = r2.f1;
            m2 = r2.f2;
        } else {
            f32 v14 = At<f32>(loc18, 0xC);
            f32 v15 = At<f32>(loc18, 0x10);
            f32 v16 = At<f32>(loc18, 0x14);
            m0 = v14;
            m1 = v15;
            m2 = v16;
        }
        m19 = m0;
        m20 = m1;
        m21 = m2;
    } else {
        f32 v17 = a3->mUnk00;
        f32 t17 = __builtin_fabsf(v17);
        f32 v18 = At<f32>(kEpsilon, 0);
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
            f32 t20 = -v20;
            f32 t21 = -v21;
            At<f32>(loc18, 0) = t20;
            At<f32>(loc18, 0x4) = t21;
            At<f32>(loc18, 0x8) = -v19;
            f32 r3 = AngleBetween(loc18 + 0xC, loc18);
            f32 v22 = a3->mUnk00;
            f32 t23 = r3 - v22;
            f32 v23 = self->mUnk18;
            f32 v24 = self->mUnk08;
            f32 v25 = At<f32>(loc18, 0xC);
            f32 t24 = v23 * At<f32>(loc18, 0x10);
            f32 v27 = At<f32>(loc18, 0x14);
            f32 t25 = __builtin_elementwise_fma(v25, v24, t24);
            f32 v28 = self->mUnk28;
            f32 t26 = (t23 >= 0.0f) ? v22 : r3;
            f32 t32 = ((v22 + ((__builtin_elementwise_fma(v27, v28, t25) > 0.0f) ? t26 : -t26)) / t19) + 0.5f;
            f32 t34 = t19 * __builtin_floorf(t32);
            f32 m5;
            if (!(t34 > v22)) {
                f32 t35 = -v24;
                f32 t36 = -v23;
                f32 t37 = -v28;
                At<f32>(loc18, 0) = t35;
                At<f32>(loc18, 0x4) = t36;
                At<f32>(loc18, 0x8) = t37;
                f32 v29 = self->mUnk04;
                f32 v30 = self->mUnk14;
                f32 v31 = self->mUnk24;
                f32 t38 = -v29;
                f32 t39 = -v30;
                f32 t40 = -v31;
                At<f32>(locC, 0) = t38;
                At<f32>(locC, 0x4) = t39;
                f32 v32 = At<f32>(kHalfPiCF, 0);
                At<f32>(locC, 0x8) = t40;
                m5 = (v32 - v22) + t34;
            } else {
                f32 v33 = self->mUnk04;
                f32 t43 = t34 - v22;
                At<f32>(locC, 0) = v24;
                At<f32>(locC, 0x4) = v23;
                f32 v34 = self->mUnk14;
                At<f32>(locC, 0x8) = v28;
                f32 t44 = -v33;
                f32 v35 = self->mUnk24;
                f32 t45 = -v34;
                f32 t46 = -v35;
                At<f32>(loc18, 0) = t44;
                At<f32>(loc18, 0x4) = t45;
                At<f32>(loc18, 0x8) = t46;
                m5 = t43;
            }
            At<f32>(loc3C, 0) = m5;
            Floats3f r4 = RotateToward26FD54(loc18, locC, loc3C);
            m13 = r4.f0;
            m14 = r4.f1;
            m15 = r4.f2;
            m17 = 0;
        } else {
            f32 t47 = -self->mUnk04;
            f32 v37 = self->mUnk14;
            f32 v38 = self->mUnk24;
            f32 t48 = -v37;
            f32 t49 = -v38;
            m13 = t47;
            m14 = t48;
            m15 = t49;
            m17 = (u64)self;
        }
        m19 = m13;
        m20 = m14;
        m21 = m15;
    }
    return {m19, m20, m21};
}
