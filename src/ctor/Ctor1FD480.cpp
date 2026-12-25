// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f Fn_71001FD730(void*, void*, void*) __asm__("Fn_71001FD730");

struct Obj1FD480 {
    u8 mPad0[0x4];
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x10];
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mPad44[0x10];
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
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
    f32 mUnkA0;  // 0xA0
    f32 mUnkA4;  // 0xA4
    f32 mUnkA8;  // 0xA8
    f32 mUnkAC;  // 0xAC
    f32 mUnkB0;  // 0xB0
    f32 mUnkB4;  // 0xB4
    f32 mUnkB8;  // 0xB8
    f32 mUnkBC;  // 0xBC
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
};

void Init1FD480(Obj1FD480* self);

// 0x71001FD480
void Init1FD480(Obj1FD480* self) {
    u32 v0 = self->mUnk64;
    if (v0 == 0) {
        self->mUnk64 = 0x8;  // cold
    }
    f32 v1 = self->mUnk14;
    f32 v2 = self->mUnk38;
    f32 v3 = self->mUnk3C;
    f32 v4 = self->mUnk18;
    f32 v5 = self->mUnk1C;
    f32 v6 = self->mUnk34;
    f32 v7 = self->mUnk54;
    f32 t0 = -(v5 * v6);
    f32 t1 = __builtin_elementwise_fma(v3, v1, t0);
    f32 t2 = -(v4 * v3);
    f32 t3 = __builtin_elementwise_fma(v2, v5, t2);
    f32 t4 = -(v1 * v2);
    f32 t5 = __builtin_elementwise_fma(v6, v4, t4);
    f32 v8 = self->mUnk58;
    f32 v9 = self->mUnk5C;
    f32 t6 = v8 * t1;
    f32 t7 = __builtin_elementwise_fma(v7, t3, t6);
    f32 t8 = __builtin_elementwise_fma(v9, t5, t7);
    f32 t9 = __builtin_fabsf(t8);
    f32 m8;
    f32 m9;
    f32 m10;
    if (t9 < 1.1920928955078125e-07f) {
        m8 = 0.0f;
        m9 = 0.0f;
        m10 = 0.0f;
    } else {
        f32 v10 = self->mUnk60;
        f32 t10 = -(v9 * v1);
        f32 t11 = 1.0f / t8;
        f32 t12 = t3 * v10;
        f32 t13 = t1 * v10;
        f32 t14 = t5 * v10;
        f32 t15 = -(v8 * v5);
        f32 t16 = __builtin_elementwise_fma(v4, v9, t15);
        f32 t17 = __builtin_elementwise_fma(v5, v7, t10);
        f32 t18 = -(v7 * v4);
        f32 t19 = __builtin_elementwise_fma(v1, v8, t18);
        f32 v11 = self->mUnk40;
        f32 t20 = t16 * v11;
        f32 t21 = t17 * v11;
        f32 t22 = t19 * v11;
        f32 t23 = t12 + t20;
        f32 t24 = t13 + t21;
        f32 t25 = t14 + t22;
        f32 t26 = -(v2 * v9);
        f32 t27 = __builtin_elementwise_fma(v8, v3, t26);
        f32 t28 = -(v3 * v7);
        f32 t29 = __builtin_elementwise_fma(v9, v6, t28);
        f32 t30 = -(v6 * v8);
        f32 t31 = __builtin_elementwise_fma(v7, v2, t30);
        f32 v12 = self->mUnk20;
        f32 t32 = t27 * v12;
        f32 t33 = t29 * v12;
        f32 t34 = t31 * v12;
        f32 t35 = t23 + t32;
        f32 t36 = t24 + t33;
        f32 t37 = t25 + t34;
        f32 t38 = t11 * t35;
        f32 t39 = t11 * t36;
        f32 t40 = t11 * t37;
        m8 = t38;
        m9 = t39;
        m10 = t40;
    }
    f32 v13 = self->mUnk04;
    f32 v14 = self->mUnk08;
    self->mUnkB0 = m8;
    self->mUnkB4 = m9;
    f32 v15 = self->mUnk0C;
    self->mUnkB8 = m10;
    f32 t41 = -(v14 * v3);
    f32 t42 = __builtin_elementwise_fma(v2, v15, t41);
    f32 t43 = -(v15 * v6);
    f32 t44 = __builtin_elementwise_fma(v3, v13, t43);
    f32 t45 = -(v13 * v2);
    f32 t46 = __builtin_elementwise_fma(v6, v14, t45);
    f32 t47 = v8 * t44;
    f32 t48 = __builtin_elementwise_fma(v7, t42, t47);
    f32 t49 = __builtin_elementwise_fma(v9, t46, t48);
    f32 t50 = __builtin_fabsf(t49);
    f32 m24;
    f32 m21;
    f32 m20;
    if (t50 < 1.1920928955078125e-07f) {
        m24 = 0.0f;
        m21 = 0.0f;
        m20 = 0.0f;
    } else {
        f32 v16 = self->mUnk60;
        f32 t51 = -(v9 * v13);
        f32 t52 = t42 * v16;
        f32 t53 = t44 * v16;
        f32 t54 = t46 * v16;
        f32 t55 = -(v8 * v15);
        f32 t56 = __builtin_elementwise_fma(v14, v9, t55);
        f32 t57 = -(v7 * v14);
        f32 t58 = __builtin_elementwise_fma(v13, v8, t57);
        f32 v17 = self->mUnk40;
        f32 t59 = __builtin_elementwise_fma(v15, v7, t51);
        f32 t60 = t58 * v17;
        f32 t61 = t56 * v17;
        f32 t62 = t59 * v17;
        f32 t63 = t54 + t60;
        f32 t64 = -(v2 * v9);
        f32 t65 = __builtin_elementwise_fma(v8, v3, t64);
        f32 t66 = -(v3 * v7);
        f32 t67 = __builtin_elementwise_fma(v9, v6, t66);
        f32 t68 = -(v6 * v8);
        f32 v18 = self->mUnk10;
        f32 t69 = __builtin_elementwise_fma(v7, v2, t68);
        f32 t70 = t52 + t61;
        f32 t71 = t53 + t62;
        f32 t72 = t65 * v18;
        f32 t73 = t67 * v18;
        f32 t74 = t69 * v18;
        f32 t75 = t70 + t72;
        f32 t76 = t71 + t73;
        f32 t77 = 1.0f / t49;
        f32 t78 = t63 + t74;
        f32 t79 = t77 * t75;
        f32 t80 = t77 * t76;
        f32 t81 = t77 * t78;
        m24 = t79;
        m21 = t80;
        m20 = t81;
    }
    self->mUnkA4 = m24;
    self->mUnkA8 = m21;
    self->mUnkAC = m20;
    Floats3f r0 = Fn_71001FD730((u8*)self + 0x54, (u8*)self + 0x24, (u8*)self + 0x4);
    self->mUnk98 = r0.f0;
    self->mUnk9C = r0.f1;
    self->mUnkA0 = r0.f2;
    Floats3f r1 = Fn_71001FD730((u8*)self + 0x54, (u8*)self + 0x24, (u8*)self + 0x14);
    self->mUnkBC = r1.f0;
    self->mUnkC0 = r1.f1;
    self->mUnkC4 = r1.f2;
    Floats3f r2 = Fn_71001FD730((u8*)self + 0x44, (u8*)self + 0x34, (u8*)self + 0x14);
    self->mUnk80 = r2.f0;
    self->mUnk84 = r2.f1;
    self->mUnk88 = r2.f2;
    Floats3f r3 = Fn_71001FD730((u8*)self + 0x44, (u8*)self + 0x34, (u8*)self + 0x4);
    self->mUnk74 = r3.f0;
    self->mUnk78 = r3.f1;
    self->mUnk7C = r3.f2;
    Floats3f r4 = Fn_71001FD730((u8*)self + 0x44, (u8*)self + 0x24, (u8*)self + 0x4);
    self->mUnk68 = r4.f0;
    self->mUnk6C = r4.f1;
    self->mUnk70 = r4.f2;
    Floats3f r5 = Fn_71001FD730((u8*)self + 0x44, (u8*)self + 0x24, (u8*)self + 0x14);
    self->mUnk8C = r5.f0;
    self->mUnk90 = r5.f1;
    self->mUnk94 = r5.f2;
}
