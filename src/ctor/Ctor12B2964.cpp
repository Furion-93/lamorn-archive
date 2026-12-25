// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4");
extern u8 G_71013BFA88[] __asm__("g_71013BFA88");
f32 Fn_AngleBetween(void*, void*) __asm__("_Z12AngleBetweenRK5Vec3fS1_");
Floats3f Fn_RotateToward26FD54(void*, void*, void*) __asm__("_Z18RotateToward26FD54PK9AudioVec3S1_PKf");
Floats3f Fn_SafeNormalized(u64) __asm__("_Z14SafeNormalizedPK9AudioVec3");

struct Obj12B2964 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x14];
    u32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

u32 Init12B2964(Obj12B2964* self, u8* a1, u64 a2, u32 a3);

// 0x71012B2964
u32 Init12B2964(Obj12B2964* self, u8* a1, u64 a2, u32 a3) {
    alignas(4) u8 loc4[0x1C];
    Floats3f r0 = Fn_SafeNormalized(a2);
    At<f32>(loc4, 0x10) = r0.f0;
    At<f32>(loc4, 0x14) = r0.f1;
    At<f32>(loc4, 0x18) = r0.f2;
    if (((!(r0.f0 == 0.0f)) || (!(r0.f1 == 0.0f))) || (!(r0.f2 == 0.0f))) {
        u64 t0 = (u64)((r0.f1 > 0.0f) ? (u64)(u64)G_71013BFA88 : (u64)(u64)(G_71013BFA88 + 0xC));
        u64 v0 = At<u64>((void*)t0, 0x0);
        u32 v1 = At<u32>((void*)t0, 0x8);
        At<u64>(loc4, 0x4) = v0;
        At<u32>(loc4, 0xC) = v1;
        f32 r1 = Fn_AngleBetween((loc4 + 0x10), (loc4 + 0x4));
        f32 v2 = At<f32>(G_71013BE4D4, 0);
        f32 t1 = r1 * v2;
        if (!(!(t1 > 30.0f))) {
            At<u32>(loc4, 0x0) = 0x3F060A92;
            Floats3f r2 = Fn_RotateToward26FD54((loc4 + 0x4), (loc4 + 0x10), (loc4 + 0x0));
            At<f32>(loc4, 0x10) = r2.f0;
            At<f32>(loc4, 0x14) = r2.f1;
            At<f32>(loc4, 0x18) = r2.f2;
        }
    }
    u64 v9 = At<u64>(G_71013BFA88, 0xC);
    At<u64>(loc4, 0x4) = v9;
    u32 v10 = At<u32>(G_71013BFA88, 0x14);
    At<u32>(loc4, 0xC) = v10;
    u32 m35;
    if ((u32)a3 == 0x1u) {
        Floats3f r7 = Fn_SafeNormalized((u64)(u64)(loc4 + 0x4));
        f32 v11 = At<f32>(a1, 0x84);
        f32 v12 = At<f32>(a1, 0x88);
        f32 t6 = -(r7.f1 * v12);
        f32 t7 = __builtin_elementwise_fma(-v11, r7.f0, t6);
        f32 v13 = At<f32>(a1, 0x8C);
        f32 t8 = v12 * v12;
        f32 t9 = __builtin_elementwise_fma(v11, v11, t8);
        f32 t10 = __builtin_elementwise_fma(-v13, r7.f2, t7);
        f32 t11 = __builtin_elementwise_fma(v13, v13, t9);
        f32 m12;
        if ((!(t10 > 0.0f)) ? !(t11 <= 0.25f) : 0) {
            u64 v14 = self->mUnk08;
            f32 v15 = At<f32>((void*)v14, 0x88);
            m12 = v15;
        } else {
            f32 v16 = At<f32>(a1, 0x78);
            f32 v17 = At<f32>(a1, 0x7C);
            f32 v18 = At<f32>(a1, 0x80);
            [[gnu::nodebug]] f32 t12 = v17 * v17;
            u64 v19 = self->mUnk08;
            f32 t13 = __builtin_elementwise_fma(v16, v16, t12);
            f32 t14 = __builtin_elementwise_fma(v18, v18, t13);
            u64 t15 = (u64)((!(t11 >= t14)) ? 0x88ull : 0x84ull);
            u64 t16 = (u64)((u8*)v19) + t15;
            f32 v20 = At<f32>((void*)t16, 0x0);
            m12 = v20;
        }
        f32 v21 = At<f32>(loc4, 0x10);
        f32 v22 = At<f32>(loc4, 0x14);
        self->mUnk24 = 0x0;
        f32 v23 = At<f32>(loc4, 0x18);
        f32 t17 = m12 * v22;
        f32 t18 = m12 * v21;
        f32 t19 = m12 * v23;
        self->mUnk28 = t18;
        self->mUnk2C = t17;
        self->mUnk30 = t19;
        m35 = 0x1;
    } else {
        u32 m31;
        if ((u32)a3 != 0x2u) {
            m31 = 0x0;
        } else {
            Floats3f r8 = Fn_SafeNormalized((u64)(u64)(loc4 + 0x4));
            f32 v24 = At<f32>(a1, 0x84);
            f32 v25 = At<f32>(a1, 0x88);
            [[gnu::nodebug]] f32 t20 = v25 * r8.f1;
            f32 t21 = v25 * v25;
            [[gnu::nodebug]] f32 t22 = __builtin_elementwise_fma(v24, r8.f0, t20);
            f32 v26 = At<f32>(a1, 0x8C);
            f32 t23 = __builtin_elementwise_fma(v24, v24, t21);
            f32 t24 = __builtin_elementwise_fma(v26, r8.f2, t22);
            f32 t25 = __builtin_elementwise_fma(v26, v26, t23);
            f32 m17;
            f32 m23;
            f32 m18;
            if ((!(t24 > 0.0f)) ? !(t25 <= 0.25f) : 0) {
                u64 v27 = self->mUnk08;
                f32 v28 = At<f32>(loc4, 0x10);
                f32 v29 = At<f32>(loc4, 0x14);
                f32 v30 = At<f32>(loc4, 0x18);
                f32 v31 = At<f32>((void*)v27, 0x80);
                f32 t26 = v31 * v28;
                f32 t27 = v31 * v29;
                f32 t28 = v31 * v30;
                f32 t29 = v24 * 0.0f;
                f32 t30 = v25 * 0.0f;
                f32 t31 = v26 * 0.0f;
                f32 t32 = t26 - t29;
                f32 t33 = t27 - t30;
                f32 t34 = t28 - t31;
                m17 = t32;
                m23 = t33;
                m18 = t34;
            } else {
                f32 v32 = At<f32>(a1, 0x78);
                f32 v33 = At<f32>(a1, 0x7C);
                f32 v34 = At<f32>(a1, 0x80);
                f32 t35 = v33 * v33;
                u64 v35 = self->mUnk08;
                f32 t36 = __builtin_elementwise_fma(v32, v32, t35);
                f32 t37 = __builtin_elementwise_fma(v34, v34, t36);
                f32 v36 = At<f32>(loc4, 0x10);
                f32 v37 = At<f32>(loc4, 0x14);
                u64 t38 = (u64)((!(t25 >= t37)) ? 0x7Cull : 0x78ull);
                u64 t39 = (u64)((u8*)v35) + t38;
                f32 v38 = At<f32>((void*)t39, 0x0);
                f32 t40 = v38 * v37;
                f32 v39 = At<f32>(loc4, 0x18);
                f32 t41 = v38 * v36;
                f32 t42 = v38 * v39;
                m17 = t41;
                m23 = t40;
                m18 = t42;
            }
            self->mUnk28 = m17;
            self->mUnk2C = m23;
            self->mUnk30 = m18;
            self->mUnk24 = 0x0;
            Floats3f r9 = Fn_SafeNormalized((u64)(u64)(u8*)self + 0x28);
            f32 t43 = -r9.f0;
            f32 t44 = -r9.f1;
            f32 t45 = -r9.f2;
            f32 t46 = (m23 <= 0.0f) ? r9.f0 : t43;
            f32 t47 = (m23 <= 0.0f) ? r9.f1 : t44;
            f32 t48 = (m23 <= 0.0f) ? r9.f2 : t45;
            At<f32>(self, 0x3C) = t46;
            At<f32>(self, 0x40) = t47;
            At<f32>(self, 0x44) = t48;
            if (((!(t46 == 0.0f)) || (!(t47 == 0.0f))) || (!(t48 == 0.0f))) {
                f32 r10 = Fn_AngleBetween((u8*)self + 0x3C, (G_71013BFA88 + 0xC));
                f32 v40 = At<f32>(G_71013BE4D4, 0);
                f32 t49 = r10 * v40;
                if (!(!(t49 > 30.0f))) {
                    At<u32>(loc4, 0x0) = 0x3F060A92;
                    Floats3f r11 = Fn_RotateToward26FD54((G_71013BFA88 + 0xC), (u8*)self + 0x3C, (loc4 + 0x0));
                    At<f32>(self, 0x3C) = r11.f0;
                    At<f32>(self, 0x40) = r11.f1;
                    At<f32>(self, 0x44) = r11.f2;
                }
            } else {
                At<u64>(self, 0x3C) = v9;
                At<u32>(self, 0x44) = v10;
            }
            m31 = 0x2;
        }
        m35 = m31;
    }
    return m35;
}
