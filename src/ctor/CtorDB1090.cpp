// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"


struct ObjDB1090 {
    u8 mUnk00;  // 0x00
    u8 mUnk01;  // 0x01
    u8 mUnk02;  // 0x02
    u8 mUnk03;  // 0x03
    u8 mUnk04;  // 0x04
    u8 mUnk05;  // 0x05
    u8 mUnk06;  // 0x06
    u8 mUnk07;  // 0x07
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mUnk0A;  // 0x0A
    u8 mUnk0B;  // 0x0B
    u8 mUnk0C;  // 0x0C
    u8 mUnk0D;  // 0x0D
    u8 mUnk0E;  // 0x0E
    u8 mUnk0F;  // 0x0F
    u8 mUnk10;  // 0x10
    u8 mUnk11;  // 0x11
    u8 mUnk12;  // 0x12
};

u32 GetDB1090(ObjDB1090* self);

// 0x7100DB1090
u32 GetDB1090(ObjDB1090* self) {
    u32 v0 = (u32)self->mUnk00;
    u32 v1 = (u32)self->mUnk01;
    u32 t0 = (u32)(((u32)(v0 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t1 = (u32)(v1 | v0);
    u32 t2 = (u32)(((u32)(v0 & 0xCu) == 0) ? 0x0u : t0);
    u32 t3 = (u32)(((u32)(v1 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t4 = (u32)(((u32)(v1 & 0xCu) == 0) ? 0x0u : t3);
    u32 t5 = (u32)((t4 > t2) ? t4 : t2);
    u32 v2 = (u32)self->mUnk02;
    u32 t6 = (u32)(((u32)(v2 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t7 = (u32)(((u32)(v2 & 0xCu) == 0) ? 0x0u : t6);
    u32 t8 = (u32)((t7 > t5) ? t7 : t5);
    u32 v3 = (u32)self->mUnk03;
    u32 t9 = (u32)(v2 | v3);
    u32 t10 = (u32)(t1 | t9);
    u32 t11 = (u32)(((u32)(v3 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t12 = (u32)(((u32)(v3 & 0xCu) == 0) ? 0x0u : t11);
    u32 t13 = (u32)((t12 > t8) ? t12 : t8);
    u32 v4 = (u32)self->mUnk04;
    u32 t14 = (u32)(((u32)(v4 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t15 = (u32)(((u32)(v4 & 0xCu) == 0) ? 0x0u : t14);
    u32 t16 = (u32)((t15 > t13) ? t15 : t13);
    u32 v5 = (u32)self->mUnk05;
    u32 t17 = (u32)(v4 | v5);
    u32 t18 = (u32)(((u32)(v5 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t19 = (u32)(((u32)(v5 & 0xCu) == 0) ? 0x0u : t18);
    u32 t20 = (u32)((t19 > t16) ? t19 : t16);
    u32 v6 = (u32)self->mUnk06;
    u32 t21 = (u32)(t17 | v6);
    u32 t22 = (u32)(t10 | t21);
    u32 t23 = (u32)(((u32)(v6 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t24 = (u32)(((u32)(v6 & 0xCu) == 0) ? 0x0u : t23);
    u32 t25 = (u32)((t24 > t20) ? t24 : t20);
    u32 v7 = (u32)self->mUnk07;
    u32 t26 = (u32)(((u32)(v7 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t27 = (u32)(((u32)(v7 & 0xCu) == 0) ? 0x0u : t26);
    u32 t28 = (u32)((t27 > t25) ? t27 : t25);
    u32 v8 = (u32)self->mUnk08;
    u32 t29 = (u32)(v7 | v8);
    u32 t30 = (u32)(((u32)(v8 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t31 = (u32)(((u32)(v8 & 0xCu) == 0) ? 0x0u : t30);
    u32 t32 = (u32)((t31 > t28) ? t31 : t28);
    u32 v9 = (u32)self->mUnk09;
    u32 t33 = (u32)(t29 | v9);
    u32 t34 = (u32)(((u32)(v9 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t35 = (u32)(((u32)(v9 & 0xCu) == 0) ? 0x0u : t34);
    u32 t36 = (u32)((t35 > t32) ? t35 : t32);
    u32 v10 = (u32)self->mUnk0A;
    u32 t37 = (u32)(t33 | v10);
    u32 t38 = (u32)(t22 | t37);
    u32 t39 = (u32)(((u32)(v10 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t40 = (u32)(((u32)(v10 & 0xCu) == 0) ? 0x0u : t39);
    u32 t41 = (u32)((t40 > t36) ? t40 : t36);
    u32 v11 = (u32)self->mUnk0B;
    u32 t42 = (u32)(((u32)(v11 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t43 = (u32)(((u32)(v11 & 0xCu) == 0) ? 0x0u : t42);
    u32 t44 = (u32)((t43 > t41) ? t43 : t41);
    u32 v12 = (u32)self->mUnk0C;
    u32 t45 = (u32)(v11 | v12);
    u32 t46 = (u32)(((u32)(v12 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t47 = (u32)(((u32)(v12 & 0xCu) == 0) ? 0x0u : t46);
    u32 t48 = (u32)((t47 > t44) ? t47 : t44);
    u32 v13 = (u32)self->mUnk0D;
    u32 t49 = (u32)(t45 | v13);
    u32 t50 = (u32)(((u32)(v13 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t51 = (u32)(((u32)(v13 & 0xCu) == 0) ? 0x0u : t50);
    u32 t52 = (u32)((t51 > t48) ? t51 : t48);
    u32 v14 = (u32)self->mUnk0E;
    u32 t53 = (u32)(t49 | v14);
    u32 t54 = (u32)(((u32)(v14 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t55 = (u32)(((u32)(v14 & 0xCu) == 0) ? 0x0u : t54);
    u32 t56 = (u32)((t55 > t52) ? t55 : t52);
    u32 v15 = (u32)self->mUnk0F;
    u32 t57 = (u32)(t53 | v15);
    u32 t58 = (u32)(t38 | t57);
    u32 t59 = (u32)(((u32)(v15 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t60 = (u32)(((u32)(v15 & 0xCu) == 0) ? 0x0u : t59);
    u32 t61 = (u32)((t60 > t56) ? t60 : t56);
    u32 v16 = (u32)self->mUnk10;
    u32 t62 = (u32)(((u32)(v16 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t63 = (u32)(((u32)(v16 & 0xCu) == 0) ? 0x0u : t62);
    u32 t64 = (u32)((t63 > t61) ? t63 : t61);
    u32 v17 = (u32)self->mUnk11;
    u32 t65 = (u32)(v16 | v17);
    u32 t66 = (u32)(((u32)(v17 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t67 = (u32)(((u32)(v17 & 0xCu) == 0) ? 0x0u : t66);
    u32 t68 = (u32)((t67 > t64) ? t67 : t64);
    u32 v18 = (u32)self->mUnk12;
    u32 t69 = (u32)(t65 | v18);
    u32 t70 = (u32)(((u32)(v18 & 0x4u) == 0) ? 0x1u + 1 : 0x1u);
    u32 t71 = (u32)(t58 | t69);
    u32 t72 = (u32)(((u32)(v18 & 0xCu) == 0) ? 0x0u : t70);
    u32 t73 = (u32)(t71 & 0x10u);
    u32 t74 = (u32)((t72 > t68) ? t72 : t68);
    u32 t75 = (u32)((t74 == 0x1u) ? 0x4u : 0x8u);
    u32 t76 = (u32)((t74 == 0x0u) ? 0x0u : t75);
    u32 t77 = (u32)(t76 | t73);
    return t77;
}
