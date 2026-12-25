// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

f32 Fn_710084B570(u32) __asm__("Fn_710084B570");

struct Obj84B310 {
    u8 mPad0[0xD0];
    f32 mUnkD0;  // 0xD0
    f32 mUnkD4;  // 0xD4
    f32 mUnkD8;  // 0xD8
    f32 mUnkDC;  // 0xDC
    f32 mUnkE0;  // 0xE0
    f32 mUnkE4;  // 0xE4
    f32 mUnkE8;  // 0xE8
    f32 mUnkEC;  // 0xEC
    f32 mUnkF0;  // 0xF0
    f32 mUnkF4;  // 0xF4
    f32 mUnkF8;  // 0xF8
    f32 mUnkFC;  // 0xFC
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    f32 mUnk138;  // 0x138
    f32 mUnk13C;  // 0x13C
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
    f32 mUnk150;  // 0x150
    f32 mUnk154;  // 0x154
    f32 mUnk158;  // 0x158
    f32 mUnk15C;  // 0x15C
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
};

void Init84B310(Obj84B310* self, u64 a1);

// 0x710084B310
void Init84B310(Obj84B310* self, u64 a1) {
    f32 t0 = (f32)(u32)(u32)a1;
    f32 t1 = 1.0f / t0;
    f32 r0 = Fn_710084B570(0x0);
    f32 t2 = 1.0f / r0;
    f32 t3 = t1 + t1;
    f32 t4 = r0 * 0.5f;
    self->mUnkD8 = t4;
    self->mUnkDC = t1;
    self->mUnkD0 = r0;
    self->mUnkD4 = t2;
    f32 t5 = 1.0f - t3;
    f32 t6 = (t5 >= 0.0f) ? t3 : 1.0f;
    f32 r1 = Fn_710084B570(0x1);
    f32 t7 = 1.0f / r1;
    f32 t8 = t6 + t6;
    [[gnu::nodebug]] f32 t9 = r1 * 0.5f;
    self->mUnkE8 = t9;
    self->mUnkEC = t6;
    self->mUnkE0 = r1;
    self->mUnkE4 = t7;
    f32 t10 = 1.0f - t8;
    f32 t11 = (t10 >= 0.0f) ? t8 : 1.0f;
    f32 r2 = Fn_710084B570(0x2);
    f32 t12 = 1.0f / r2;
    f32 t13 = t11 + t11;
    f32 t14 = r2 * 0.5f;
    self->mUnkF8 = t14;
    self->mUnkFC = t11;
    self->mUnkF0 = r2;
    self->mUnkF4 = t12;
    f32 t15 = 1.0f - t13;
    f32 t16 = (t15 >= 0.0f) ? t13 : 1.0f;
    f32 r3 = Fn_710084B570(0x3);
    f32 t17 = 1.0f / r3;
    f32 t18 = t16 + t16;
    self->mUnk100 = r3;
    f32 t19 = r3 * 0.5f;
    self->mUnk10C = t16;
    self->mUnk108 = t19;
    f32 t20 = 1.0f - t18;
    f32 t21 = (t20 >= 0.0f) ? t18 : 1.0f;
    self->mUnk104 = t17;
    f32 r4 = Fn_710084B570(0x4);
    f32 t22 = 1.0f / r4;
    f32 t23 = t21 + t21;
    self->mUnk110 = r4;
    f32 t24 = r4 * 0.5f;
    self->mUnk11C = t21;
    self->mUnk118 = t24;
    f32 t25 = 1.0f - t23;
    f32 t26 = (t25 >= 0.0f) ? t23 : 1.0f;
    self->mUnk114 = t22;
    f32 r5 = Fn_710084B570(0x5);
    f32 t27 = 1.0f / r5;
    f32 t28 = t26 + t26;
    self->mUnk120 = r5;
    f32 t29 = r5 * 0.5f;
    self->mUnk12C = t26;
    f32 t30 = 1.0f - t28;
    self->mUnk128 = t29;
    f32 t31 = (t30 >= 0.0f) ? t28 : 1.0f;
    self->mUnk124 = t27;
    f32 r6 = Fn_710084B570(0x6);
    f32 t32 = 1.0f / r6;
    f32 t33 = t31 + t31;
    self->mUnk130 = r6;
    f32 t34 = r6 * 0.5f;
    self->mUnk13C = t31;
    self->mUnk138 = t34;
    f32 t35 = 1.0f - t33;
    f32 t36 = (t35 >= 0.0f) ? t33 : 1.0f;
    self->mUnk134 = t32;
    f32 r7 = Fn_710084B570(0x7);
    f32 t37 = 1.0f / r7;
    f32 t38 = t36 + t36;
    self->mUnk140 = r7;
    f32 t39 = r7 * 0.5f;
    self->mUnk14C = t36;
    f32 t40 = 1.0f - t38;
    self->mUnk148 = t39;
    f32 t41 = (t40 >= 0.0f) ? t38 : 1.0f;
    self->mUnk144 = t37;
    f32 r8 = Fn_710084B570(0x8);
    f32 t42 = 1.0f / r8;
    f32 t43 = t41 + t41;
    self->mUnk150 = r8;
    f32 t44 = r8 * 0.5f;
    self->mUnk15C = t41;
    self->mUnk158 = t44;
    f32 t45 = 1.0f - t43;
    f32 t46 = (t45 >= 0.0f) ? t43 : 1.0f;
    self->mUnk154 = t42;
    f32 r9 = Fn_710084B570(0x9);
    f32 t47 = 1.0f / r9;
    f32 t48 = t46 + t46;
    self->mUnk160 = r9;
    f32 t49 = r9 * 0.5f;
    self->mUnk16C = t46;
    f32 t50 = 1.0f - t48;
    self->mUnk168 = t49;
    f32 t51 = (t50 >= 0.0f) ? t48 : 1.0f;
    self->mUnk164 = t47;
    f32 r10 = Fn_710084B570(0xA);
    f32 t52 = 1.0f / r10;
    f32 t53 = t51 + t51;
    self->mUnk170 = r10;
    f32 t54 = r10 * 0.5f;
    self->mUnk17C = t51;
    self->mUnk178 = t54;
    f32 t55 = 1.0f - t53;
    f32 t56 = (t55 >= 0.0f) ? t53 : 1.0f;
    self->mUnk174 = t52;
    f32 r11 = Fn_710084B570(0xB);
    f32 t57 = 1.0f / r11;
    self->mUnk180 = r11;
    self->mUnk18C = t56;
    self->mUnk184 = t57;
    [[gnu::nodebug]] f32 t58 = r11 * 0.5f;
    self->mUnk188 = t58;
}
