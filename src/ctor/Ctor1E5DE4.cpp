// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1E5DE4 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
};

Pair2 Fn_71001E5DE4(Obj1E5DE4* self, u8* a1) __asm__("Fn_71001E5DE4");

// 0x71001E5DE4
Pair2 Fn_71001E5DE4(Obj1E5DE4* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    u64 v0 = At<u64>(self, 0xC);
    At<u64>(frame, 0x0) = v0;
    u64 v1 = self->mUnk00;
    u32 v2 = self->mUnk14;
    u32 v3 = self->mUnk08;
    f32 v4 = self->mUnk28;
    f32 v5 = self->mUnk2C;
    At<u32>(frame, 0x8) = v2;
    f32 v6 = self->mUnk18;
    f32 v7 = self->mUnk1C;
    u64 v8 = At<u64>(frame, 0x0);
    f32 v9 = self->mUnk30;
    f32 v10 = self->mUnk34;
    f32 v11 = self->mUnk20;
    f32 v12 = self->mUnk24;
    f32 v13 = self->mUnk38;
    f32 v14 = self->mUnk3C;
    f32 v15 = self->mUnk40;
    f32 v16 = self->mUnk44;
    At<u64>(a1, 0x0) = v1;
    At<u32>(a1, 0x8) = v3;
    At<u32>(a1, 0xC) = 0x0;
    At<f32>(a1, 0x20) = v12;
    At<u32>(a1, 0x18) = v2;
    At<u32>(a1, 0x1C) = 0x0;
    At<f32>(a1, 0x24) = v4;
    At<f32>(a1, 0x28) = v5;
    At<u64>(a1, 0x10) = v8;
    f32 v17 = At<f32>(a1, 0x0);
    At<f32>(a1, 0x2C) = v6;
    At<f32>(a1, 0x30) = v9;
    u32 t0 = __builtin_bit_cast(u32, v17);
    At<f32>(a1, 0x34) = v10;
    At<f32>(a1, 0x38) = v13;
    At<f32>(a1, 0x3C) = v7;
    u32 t1 = (u32)(t0 & 0x7F800000u);
    At<f32>(a1, 0x40) = v14;
    At<f32>(a1, 0x44) = v15;
    At<f32>(a1, 0x48) = v16;
    At<f32>(a1, 0x4C) = v11;
    if (t1 == 0x7F800000u) {
        f32 t2 = (v17 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t3 = ((u32)(t0 & 0x7FFFFFu) == 0) ? t2 : 0.0f;
        At<f32>(a1, 0x0) = t3;
    }
    f32 v18 = At<f32>(a1, 0x4);
    u32 t4 = __builtin_bit_cast(u32, v18);
    u32 t5 = (u32)(t4 & 0x7F800000u);
    if (t5 == 0x7F800000u) {
        f32 t6 = (v18 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t7 = ((u32)(t4 & 0x7FFFFFu) == 0) ? t6 : 0.0f;
        At<f32>(a1, 0x4) = t7;
    }
    f32 v19 = At<f32>(a1, 0x8);
    u32 t8 = __builtin_bit_cast(u32, v19);
    u32 t9 = (u32)(t8 & 0x7F800000u);
    if (t9 == 0x7F800000u) {
        f32 t10 = (v19 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t11 = ((u32)(t8 & 0x7FFFFFu) == 0) ? t10 : 0.0f;
        At<f32>(a1, 0x8) = t11;
    }
    f32 v20 = At<f32>(a1, 0x10);
    u32 t12 = __builtin_bit_cast(u32, v20);
    u32 t13 = (u32)(t12 & 0x7F800000u);
    if (t13 == 0x7F800000u) {
        f32 t14 = (v20 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t15 = ((u32)(t12 & 0x7FFFFFu) == 0) ? t14 : 0.0f;
        At<f32>(a1, 0x10) = t15;
    }
    f32 v21 = At<f32>(a1, 0x14);
    u32 t16 = __builtin_bit_cast(u32, v21);
    u32 t17 = (u32)(t16 & 0x7F800000u);
    if (t17 == 0x7F800000u) {
        f32 t18 = (v21 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t19 = ((u32)(t16 & 0x7FFFFFu) == 0) ? t18 : 0.0f;
        At<f32>(a1, 0x14) = t19;
    }
    f32 v22 = At<f32>(a1, 0x18);
    u32 t20 = __builtin_bit_cast(u32, v22);
    u32 t21 = (u32)(t20 & 0x7F800000u);
    if (t21 == 0x7F800000u) {
        f32 t22 = (v22 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t23 = ((u32)(t20 & 0x7FFFFFu) == 0) ? t22 : 0.0f;
        At<f32>(a1, 0x18) = t23;
    }
    u32 t24 = __builtin_bit_cast(u32, v12);
    u32 t25 = (u32)(t24 & 0x7F800000u);
    if (t25 == 0x7F800000u) {
        f32 t26 = (v12 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t27 = ((u32)(t24 & 0x7FFFFFu) == 0) ? t26 : 0.0f;
        At<f32>(a1, 0x20) = t27;
    }
    u32 t28 = __builtin_bit_cast(u32, v4);
    u32 t29 = (u32)(t28 & 0x7F800000u);
    if (t29 == 0x7F800000u) {
        f32 t30 = (v4 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t31 = ((u32)(t28 & 0x7FFFFFu) == 0) ? t30 : 0.0f;
        At<f32>(a1, 0x24) = t31;
    }
    u32 t32 = __builtin_bit_cast(u32, v5);
    u32 t33 = (u32)(t32 & 0x7F800000u);
    if (t33 == 0x7F800000u) {
        f32 t34 = (v5 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t35 = ((u32)(t32 & 0x7FFFFFu) == 0) ? t34 : 0.0f;
        At<f32>(a1, 0x28) = t35;
    }
    u32 t36 = __builtin_bit_cast(u32, v6);
    u32 t37 = (u32)(t36 & 0x7F800000u);
    if (t37 == 0x7F800000u) {
        f32 t38 = (v6 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t39 = ((u32)(t36 & 0x7FFFFFu) == 0) ? t38 : 0.0f;
        At<f32>(a1, 0x2C) = t39;
    }
    u32 t40 = __builtin_bit_cast(u32, v9);
    u32 t41 = (u32)(t40 & 0x7F800000u);
    if (t41 == 0x7F800000u) {
        f32 t42 = (v9 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t43 = ((u32)(t40 & 0x7FFFFFu) == 0) ? t42 : 0.0f;
        At<f32>(a1, 0x30) = t43;
    }
    u32 t44 = __builtin_bit_cast(u32, v10);
    u32 t45 = (u32)(t44 & 0x7F800000u);
    if (t45 == 0x7F800000u) {
        f32 t46 = (v10 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t47 = ((u32)(t44 & 0x7FFFFFu) == 0) ? t46 : 0.0f;
        At<f32>(a1, 0x34) = t47;
    }
    u32 t48 = __builtin_bit_cast(u32, v13);
    u32 t49 = (u32)(t48 & 0x7F800000u);
    if (t49 == 0x7F800000u) {
        f32 t50 = (v13 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t51 = ((u32)(t48 & 0x7FFFFFu) == 0) ? t50 : 0.0f;
        At<f32>(a1, 0x38) = t51;
    }
    u32 t52 = __builtin_bit_cast(u32, v7);
    u32 t53 = (u32)(t52 & 0x7F800000u);
    f32 m30;
    if (t53 == 0x7F800000u) {
        f32 t54 = (v7 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t55 = ((u32)(t52 & 0x7FFFFFu) == 0) ? t54 : 0.0f;
        At<f32>(a1, 0x3C) = t55;
        m30 = t55;
    } else {
        m30 = v7;
    }
    u32 t56 = __builtin_bit_cast(u32, v14);
    u32 t57 = (u32)(t56 & 0x7F800000u);
    f32 m33;
    if (t57 == 0x7F800000u) {
        f32 t58 = (v14 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t59 = ((u32)(t56 & 0x7FFFFFu) == 0) ? t58 : 0.0f;
        At<f32>(a1, 0x40) = t59;
        m33 = t59;
    } else {
        m33 = m30;
    }
    u32 t60 = __builtin_bit_cast(u32, v15);
    u32 t61 = (u32)(t60 & 0x7F800000u);
    f32 m36;
    f32 m37;
    if (t61 == 0x7F800000u) {
        f32 t62 = (v15 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t63 = ((u32)(t60 & 0x7FFFFFu) == 0) ? t62 : 0.0f;
        At<f32>(a1, 0x44) = t63;
        m36 = t63;
        m37 = 0.0f;
    } else {
        m36 = v15;
        m37 = m33;
    }
    u32 t64 = __builtin_bit_cast(u32, v16);
    u32 t65 = (u32)(t64 & 0x7F800000u);
    f32 m39;
    f32 m40;
    if (t65 == 0x7F800000u) {
        f32 t66 = (v16 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t67 = ((u32)(t64 & 0x7FFFFFu) == 0) ? t66 : 0.0f;
        At<f32>(a1, 0x48) = t67;
        m39 = t67;
        m40 = 0.0f;
    } else {
        m39 = v16;
        m40 = m36;
    }
    u32 t68 = __builtin_bit_cast(u32, v11);
    u32 t69 = (u32)(t68 & 0x7F800000u);
    f32 m41;
    f32 m42;
    if (t69 == 0x7F800000u) {
        f32 t70 = (v11 < 0.0f) ? -3.4028234663852886e+38f : 3.4028234663852886e+38f;
        f32 t71 = ((u32)(t68 & 0x7FFFFFu) == 0) ? t70 : 0.0f;
        At<f32>(a1, 0x4C) = t71;
        m41 = t71;
        m42 = 0.0f;
    } else {
        m41 = v11;
        m42 = m39;
    }
    u32 t72 = (u32)(((((((((((((((((((t57 != 0x7F800000u) ? t61 != 0x7F800000u : 0) ? t65 != 0x7F800000u : 0) ? t69 != 0x7F800000u : 0) ? t45 != 0x7F800000u : 0) ? t41 != 0x7F800000u : 0) ? t49 != 0x7F800000u : 0) ? t53 != 0x7F800000u : 0) ? t29 != 0x7F800000u : 0) ? t25 != 0x7F800000u : 0) ? t33 != 0x7F800000u : 0) ? t37 != 0x7F800000u : 0) ? t17 != 0x7F800000u : 0) ? t13 != 0x7F800000u : 0) ? t21 != 0x7F800000u : 0) ? t5 != 0x7F800000u : 0) ? t1 != 0x7F800000u : 0) ? t9 == 0x7F800000u : 1) ? 1 : 0);
    return Pair2{(u64)t72, 0x7F800000};
}
