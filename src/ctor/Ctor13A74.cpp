// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj13A74 {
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
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    f32 mUnk44;  // 0x44
    f32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    f32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    f32 mUnk84;  // 0x84
    f32 mUnk88;  // 0x88
    f32 mUnk8C;  // 0x8C
    f32 mUnk90;  // 0x90
    f32 mUnk94;  // 0x94
    f32 mUnk98;  // 0x98
    f32 mUnk9C;  // 0x9C
    u8 mPadA0[0xC0];
    f32 mUnk160;  // 0x160
    f32 mUnk164;  // 0x164
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    f32 mUnk170;  // 0x170
    f32 mUnk174;  // 0x174
    f32 mUnk178;  // 0x178
    f32 mUnk17C;  // 0x17C
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    f32 mUnk188;  // 0x188
    f32 mUnk18C;  // 0x18C
    f32 mUnk190;  // 0x190
    f32 mUnk194;  // 0x194
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
    u8 mPad1A0[0x128];
    u8 mUnk2C8;  // 0x2C8
    u8 mUnk2C9;  // 0x2C9
};

Floats2f Fn_7100013A74(Obj13A74* self, f32 f0, f32 f1) __asm__("Fn_7100013A74");

// 0x7100013A74
Floats2f Fn_7100013A74(Obj13A74* self, f32 f0, f32 f1) {
    u32 v0 = (u32)self->mUnk2C9;
    if (v0 == 0) {
        self->mUnk2C9 = 0x1;
        Fn_memcpy((u8*)self + 0xA0, G_71013C0168, 0x30);
        Fn_memcpy((u8*)self + 0xD0, G_71013C0168, 0x30);
        Fn_memcpy((u8*)self + 0x70, (u8*)self + 0x100, 0x30);
        f32 v1 = self->mUnk94;
        f32 v2 = self->mUnk98;
        f32 v3 = self->mUnk84;
        f32 v4 = self->mUnk88;
        f32 t0 = -(v4 * v1);
        f32 v5 = self->mUnk90;
        f32 v6 = self->mUnk80;
        f32 t1 = __builtin_elementwise_fma(v3, v2, t0);
        f32 t2 = -(v6 * v2);
        f32 t3 = __builtin_elementwise_fma(v4, v5, t2);
        f32 v7 = self->mUnk78;
        f32 v8 = self->mUnk70;
        f32 v9 = self->mUnk74;
        f32 t4 = v9 * t3;
        f32 t5 = __builtin_elementwise_fma(v8, t1, t4);
        f32 t6 = -(v3 * v5);
        f32 t7 = __builtin_elementwise_fma(v6, v1, t6);
        f32 t8 = __builtin_elementwise_fma(v7, t7, t5);
        f32 t9 = __builtin_fabsf(t8);
        f32 m2;
        f32 m1;
        f32 m5;
        f32 m6;
        f32 m8;
        f32 m0;
        f32 m3;
        f32 m7;
        f32 m4;
        if (t9 <= 7.450580596923828e-09f) {
            m2 = 1.0f;
            m1 = 0.0f;
            m5 = 0.0f;
            m6 = 0.0f;
            m8 = 1.0f;
            m0 = 0.0f;
            m3 = 0.0f;
            m7 = 0.0f;
            m4 = 1.0f;
        } else {
            f32 t10 = -(v7 * v3);
            f32 t11 = __builtin_elementwise_fma(v9, v4, t10);
            f32 t12 = 1.0f / t8;
            f32 t13 = -(v9 * v2);
            f32 t14 = __builtin_elementwise_fma(v7, v1, t13);
            f32 t15 = -(v7 * v5);
            f32 t16 = __builtin_elementwise_fma(v8, v2, t15);
            f32 t17 = t1 * t12;
            f32 t18 = t11 * t12;
            f32 t19 = t7 * t12;
            f32 t20 = -(v8 * v1);
            f32 t21 = __builtin_elementwise_fma(v9, v5, t20);
            f32 t22 = t14 * t12;
            f32 t23 = t16 * t12;
            f32 t24 = -(v8 * v4);
            f32 t25 = __builtin_elementwise_fma(v7, v6, t24);
            f32 t26 = t3 * t12;
            f32 t27 = t21 * t12;
            f32 t28 = -(v9 * v6);
            f32 t29 = __builtin_elementwise_fma(v8, v3, t28);
            f32 t30 = t25 * t12;
            f32 t31 = t29 * t12;
            m2 = t17;
            m1 = t26;
            m5 = t19;
            m6 = t22;
            m8 = t23;
            m0 = t18;
            m3 = t30;
            m7 = t27;
            m4 = t31;
        }
        self->mUnk40 = m2;
        self->mUnk44 = m1;
        f32 v10 = self->mUnk7C;
        f32 v11 = self->mUnk160;
        self->mUnk48 = m5;
        self->mUnk50 = m6;
        self->mUnk54 = m8;
        f32 v12 = self->mUnk8C;
        f32 v13 = self->mUnk164;
        self->mUnk60 = m0;
        self->mUnk64 = m3;
        self->mUnk58 = m7;
        f32 v14 = self->mUnk170;
        f32 v15 = self->mUnk174;
        self->mUnk68 = m4;
        self->mUnk4C = 0x0;
        f32 v16 = self->mUnk9C;
        f32 v17 = self->mUnk168;
        f32 t32 = v6 * v13;
        f32 t33 = __builtin_elementwise_fma(v11, v8, t32);
        f32 t34 = v3 * v13;
        f32 t35 = __builtin_elementwise_fma(v11, v9, t34);
        [[gnu::nodebug]] f32 t36 = v4 * v13;
        [[gnu::nodebug]] f32 t37 = __builtin_elementwise_fma(v11, v7, t36);
        f32 t38 = v12 * v13;
        f32 t39 = __builtin_elementwise_fma(v11, v10, t38);
        f32 t40 = v6 * v15;
        f32 v18 = self->mUnk178;
        f32 t41 = __builtin_elementwise_fma(v14, v8, t40);
        f32 t42 = v3 * v15;
        f32 t43 = __builtin_elementwise_fma(v14, v9, t42);
        f32 t44 = v4 * v15;
        f32 t45 = __builtin_elementwise_fma(v14, v7, t44);
        f32 t46 = v12 * v15;
        f32 t47 = __builtin_elementwise_fma(v14, v10, t46);
        f32 v19 = self->mUnk180;
        f32 v20 = self->mUnk184;
        f32 t48 = __builtin_elementwise_fma(v17, v16, t39);
        f32 t49 = __builtin_elementwise_fma(v18, v5, t41);
        f32 t50 = __builtin_elementwise_fma(v18, v1, t43);
        f32 t51 = __builtin_elementwise_fma(v18, v2, t45);
        f32 t52 = __builtin_elementwise_fma(v18, v16, t47);
        f32 v21 = self->mUnk16C;
        f32 v22 = self->mUnk17C;
        f32 t53 = __builtin_elementwise_fma(v17, v5, t33);
        f32 t54 = __builtin_elementwise_fma(v17, v1, t35);
        f32 t55 = __builtin_elementwise_fma(v17, v2, t37);
        f32 v23 = self->mUnk188;
        f32 t56 = v3 * v20;
        f32 t57 = __builtin_elementwise_fma(v19, v9, t56);
        f32 t58 = v6 * v20;
        f32 t59 = __builtin_elementwise_fma(v19, v8, t58);
        f32 t60 = __builtin_elementwise_fma(v23, v5, t59);
        self->mUnk5C = 0x0;
        self->mUnk6C = 0x0;
        self->mUnk2C8 = 0x1;
        f32 t61 = v21 + t48;
        f32 t62 = v22 + t52;
        f32 t63 = __builtin_elementwise_fma(v23, v1, t57);
        f32 t64 = v4 * v20;
        f32 t65 = __builtin_elementwise_fma(v19, v7, t64);
        f32 t66 = v12 * v20;
        f32 t67 = __builtin_elementwise_fma(v19, v10, t66);
        f32 v24 = self->mUnk18C;
        f32 v25 = self->mUnk194;
        self->mUnk10 = t49;
        self->mUnk14 = t50;
        self->mUnk00 = t53;
        self->mUnk04 = t54;
        f32 t68 = __builtin_elementwise_fma(v23, v2, t65);
        f32 t69 = __builtin_elementwise_fma(v23, v16, t67);
        f32 t70 = v6 * v25;
        self->mUnk18 = t51;
        self->mUnk1C = t62;
        self->mUnk08 = t55;
        self->mUnk0C = t61;
        self->mUnk20 = t60;
        self->mUnk24 = t63;
        f32 t71 = v24 + t69;
        f32 v26 = self->mUnk190;
        f32 t72 = __builtin_elementwise_fma(v26, v8, t70);
        f32 v27 = self->mUnk198;
        self->mUnk28 = t68;
        self->mUnk2C = t71;
        f32 t73 = __builtin_elementwise_fma(v27, v5, t72);
        f32 t74 = v3 * v25;
        f32 t75 = __builtin_elementwise_fma(v26, v9, t74);
        f32 v28 = self->mUnk19C;
        f32 t76 = __builtin_elementwise_fma(v27, v1, t75);
        f32 t77 = v4 * v25;
        f32 t78 = v12 * v25;
        f32 t79 = __builtin_elementwise_fma(v26, v10, t78);
        f32 t80 = __builtin_elementwise_fma(v26, v7, t77);
        f32 t81 = __builtin_elementwise_fma(v27, v16, t79);
        f32 t82 = __builtin_elementwise_fma(v27, v2, t80);
        self->mUnk30 = t73;
        self->mUnk34 = t76;
        f32 t83 = v28 + t81;
        self->mUnk38 = t82;
        self->mUnk3C = t83;
        return Floats2f{t82, t83};
    } else {
        return Floats2f{f0, f1};
    }
}
