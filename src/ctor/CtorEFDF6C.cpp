// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE494[] __asm__("g_71013BE494") __attribute__((aligned(4)));
extern u8 G_71013BE4EC[] __asm__("g_71013BE4EC") __attribute__((aligned(4)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BECC4[] __asm__("g_71013BECC4") __attribute__((aligned(4)));
extern u8 G_71013BECC8[] __asm__("g_71013BECC8") __attribute__((aligned(8)));
extern u8 G_71013BED48[] __asm__("g_71013BED48") __attribute__((aligned(8)));
extern u8 G_71013BEFB0[] __asm__("g_71013BEFB0") __attribute__((aligned(8)));

struct ObjEFDF6C {
    u8 mPad0[0x8];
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
};

Floats4f InitEFDF6C(ObjEFDF6C* self);

// 0x7100EFDF6C
Floats4f InitEFDF6C(ObjEFDF6C* self) {
    f32 v0 = self->mUnk08;
    f32 v1 = self->mUnk0C;
    f32 v2 = At<f32>(G_71013BE494, 0);
    f32 t0 = v2 - v0;
    f32 t1 = v2 - v1;
    f32 t2 = (t0 >= 0.0f) ? v2 : v0;
    f32 t3 = (t2 >= 0.0f) ? 0.0f : t2;
    f32 t4 = (t1 >= 0.0f) ? v2 : v1;
    f32 t5 = (t4 >= 0.0f) ? 0.0f : t4;
    self->mUnk08 = t3;
    self->mUnk0C = t5;
    f32 v3 = At<f32>(G_71013BEC88, 0);
    f32 v4 = self->mUnk10;
    f32 v5 = self->mUnk14;
    f32 t6 = v3 - v4;
    f32 t7 = v3 - v5;
    f32 t8 = (t6 >= 0.0f) ? v3 : v4;
    f32 t9 = t8 + -20.0f;
    f32 t10 = (t9 >= 0.0f) ? 20.0f : t8;
    f32 t11 = (t7 >= 0.0f) ? v3 : v5;
    f32 t12 = t11 + -2.0f;
    f32 t13 = (t12 >= 0.0f) ? 2.0f : t11;
    self->mUnk10 = t10;
    self->mUnk14 = t13;
    f32 v6 = self->mUnk18;
    f32 v7 = self->mUnk1C;
    f32 t14 = v2 - v6;
    f32 t15 = 0.0f - v7;
    f32 t16 = (t14 >= 0.0f) ? v2 : v6;
    f32 t17 = (t16 >= 0.0f) ? 0.0f : t16;
    f32 v8 = At<f32>(G_71013BED48, 0);
    f32 t18 = (t15 >= 0.0f) ? 0.0f : v7;
    f32 t19 = t18 + v8;
    f32 v9 = At<f32>(G_71013BECC4, 0);
    f32 t20 = (t19 >= 0.0f) ? v9 : t18;
    self->mUnk18 = t17;
    self->mUnk1C = t20;
    f32 v10 = self->mUnk20;
    f32 v11 = self->mUnk24;
    f32 t21 = v2 - v10;
    f32 t22 = (t21 >= 0.0f) ? v2 : v10;
    f32 t23 = t22 + -2000.0f;
    f32 t24 = (t23 >= 0.0f) ? 2000.0f : t22;
    f32 t25 = 0.0f - v11;
    f32 t26 = (t25 >= 0.0f) ? 0.0f : v11;
    f32 v12 = At<f32>(G_71013BECC8, 0);
    f32 t27 = t26 + v12;
    f32 t28 = (t27 >= 0.0f) ? v3 : t26;
    self->mUnk20 = t24;
    self->mUnk24 = t28;
    f32 v13 = self->mUnk28;
    f32 v14 = self->mUnk2C;
    f32 t29 = 0.0f - v14;
    f32 t30 = 0.0f - v13;
    f32 t31 = (t30 >= 0.0f) ? 0.0f : v13;
    f32 t32 = t31 + -100.0f;
    f32 t33 = (t32 >= 0.0f) ? 100.0f : t31;
    f32 t34 = (t29 >= 0.0f) ? 0.0f : v14;
    f32 t35 = t34 + -100.0f;
    f32 t36 = (t35 >= 0.0f) ? 100.0f : t34;
    self->mUnk28 = t33;
    self->mUnk2C = t36;
    f32 v15 = self->mUnk30;
    f32 t37 = 20.0f - v15;
    f32 t38 = (t37 >= 0.0f) ? 20.0f : v15;
    f32 v16 = At<f32>(G_71013BE4EC, 0);
    f32 t39 = t38 + v16;
    f32 v17 = At<f32>(G_71013BEFB0, 0);
    f32 t40 = (t39 >= 0.0f) ? v17 : t38;
    self->mUnk30 = t40;
    return {t40, v17, t37, t35};
}
