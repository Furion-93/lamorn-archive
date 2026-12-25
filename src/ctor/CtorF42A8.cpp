// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF42A8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
};

Floats4f GetF42A8(ObjF42A8* self, u8* a1);

// 0x71000F42A8
Floats4f GetF42A8(ObjF42A8* self, u8* a1) {
    f32 v0 = self->mUnk0C;
    f32 v1 = self->mUnk10;
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk1C;
    f32 v4 = self->mUnk20;
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0x0);
    f32 v7 = At<f32>(a1, 0x4);
    f32 t0 = v6 - v0;
    f32 t1 = v7 - v3;
    [[gnu::nodebug]] f32 t2 = v1 * t1;
    f32 t3 = __builtin_elementwise_fma(v2, t0, t2);
    f32 v8 = self->mUnk2C;
    f32 v9 = self->mUnk30;
    f32 t4 = v5 - v8;
    f32 t5 = __builtin_elementwise_fma(v4, t4, t3);
    f32 m7;
    f32 m8;
    f32 m12;
    if (!(t5 > v9)) {
        f32 t6 = -(t5);  // cold
        f32 m0;  // cold
        f32 m1;  // cold
        f32 m4;  // cold
        if (!(v9 < t6)) {  // cold
            m0 = v6;  // cold
            m1 = v7;  // cold
            m4 = v5;  // cold
        } else {
            f32 t7 = v9 + t5;  // cold
            f32 t8 = v2 * t7;  // cold
            f32 t9 = v1 * t7;  // cold
            f32 t10 = v4 * t7;  // cold
            f32 t11 = v6 - t8;  // cold
            f32 t12 = v7 - t9;  // cold
            f32 t13 = v5 - t10;  // cold
            m0 = t11;  // cold
            m1 = t12;  // cold
            m4 = t13;  // cold
        }
        m7 = m0;  // cold
        m8 = m1;  // cold
        m12 = m4;  // cold
    } else {
        f32 t14 = t5 - v9;
        f32 t15 = v2 * t14;
        f32 t16 = v1 * t14;
        f32 t17 = v4 * t14;
        f32 t18 = v6 - t15;
        f32 t19 = v7 - t16;
        f32 t20 = v5 - t17;
        m7 = t18;
        m8 = t19;
        m12 = t20;
    }
    f32 v10 = self->mUnk04;
    f32 t21 = m7 - v0;
    f32 t22 = m8 - v3;
    f32 v11 = self->mUnk14;
    f32 t23 = m12 - v8;
    f32 t24 = t22 * v11;
    f32 v12 = self->mUnk24;
    f32 t25 = __builtin_elementwise_fma(v10, t21, t24);
    f32 v13 = self->mUnk34;
    f32 t26 = __builtin_elementwise_fma(v12, t23, t25);
    f32 m22;
    f32 m23;
    f32 m27;
    if (!(t26 > v13)) {
        f32 t27 = -(t26);  // cold
        f32 m15;  // cold
        f32 m16;  // cold
        f32 m19;  // cold
        if (!(v13 < t27)) {  // cold
            m15 = m7;  // cold
            m16 = m8;  // cold
            m19 = m12;  // cold
        } else {
            f32 t28 = v13 + t26;  // cold
            f32 t29 = v10 * t28;  // cold
            f32 t30 = v11 * t28;  // cold
            f32 t31 = v12 * t28;  // cold
            f32 t32 = m7 - t29;  // cold
            f32 t33 = m8 - t30;  // cold
            f32 t34 = m12 - t31;  // cold
            m15 = t32;  // cold
            m16 = t33;  // cold
            m19 = t34;  // cold
        }
        m22 = m15;  // cold
        m23 = m16;  // cold
        m27 = m19;  // cold
    } else {
        f32 t35 = t26 - v13;
        f32 t36 = v10 * t35;
        f32 t37 = v11 * t35;
        f32 t38 = v12 * t35;
        f32 t39 = m7 - t36;
        f32 t40 = m8 - t37;
        f32 t41 = m12 - t38;
        m22 = t39;
        m23 = t40;
        m27 = t41;
    }
    f32 v14 = self->mUnk08;
    f32 t42 = m22 - v0;
    f32 t43 = m23 - v3;
    f32 v15 = self->mUnk18;
    f32 t44 = m27 - v8;
    f32 t45 = t43 * v15;
    f32 v16 = self->mUnk28;
    f32 t46 = __builtin_elementwise_fma(v14, t42, t45);
    f32 v17 = self->mUnk38;
    f32 t47 = __builtin_elementwise_fma(v16, t44, t46);
    f32 m36;
    f32 m37;
    f32 m38;
    f32 m39;
    if (!(t47 > v17)) {
        f32 t48 = -(t47);  // cold
        f32 m30;  // cold
        f32 m31;  // cold
        f32 m32;  // cold
        f32 m33;  // cold
        if (!(v17 < t48)) {  // cold
            m30 = m22;  // cold
            m31 = m23;  // cold
            m32 = m27;  // cold
            m33 = t47;  // cold
        } else {
            f32 t49 = v17 + t47;  // cold
            f32 t50 = v14 * t49;  // cold
            f32 t51 = v15 * t49;  // cold
            f32 t52 = v16 * t49;  // cold
            f32 t53 = m22 - t50;  // cold
            f32 t54 = m23 - t51;  // cold
            f32 t55 = m27 - t52;  // cold
            m30 = t53;  // cold
            m31 = t54;  // cold
            m32 = t55;  // cold
            m33 = t52;  // cold
        }
        m36 = m30;  // cold
        m37 = m31;  // cold
        m38 = m32;  // cold
        m39 = m33;  // cold
    } else {
        f32 t56 = t47 - v17;
        f32 t57 = v14 * t56;
        f32 t58 = v15 * t56;
        f32 t59 = v16 * t56;
        f32 t60 = m22 - t57;
        f32 t61 = m23 - t58;
        f32 t62 = m27 - t59;
        m36 = t60;
        m37 = t61;
        m38 = t62;
        m39 = t59;
    }
    return {m36, m37, m38, m39};
}
