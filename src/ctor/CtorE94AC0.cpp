// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100E95230(void*, u64, u64) __asm__("Fn_7100E95230");
Floats3f Fn_BottomCenterD5B8B8(void*) __asm__("_Z18BottomCenterD5B8B8PK10Box_D5B894");
Floats3f Fn_TopCenterD5B894(void*) __asm__("_Z15TopCenterD5B894PK10Box_D5B894");

struct ObjE94AC0 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x8];
    f32 mUnk0C;  // 0x0C
};

void InitE94AC0(ObjE94AC0* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100E94AC0
void InitE94AC0(ObjE94AC0* self, u8* a1, u64 a2, u64 a3, f32 f0, f32 f1, f32 f2, f32 f3) {
    alignas(4) u8 loc4[0xC];
    f32 v0 = self->mUnk0C;
    f32 v1 = self->mUnk00;
    f32 t0 = v0 - v1;
    f32 t1 = t0 * 0.5f;
    Floats3f r0 = Fn_TopCenterD5B894(self);
    f32 v2 = At<f32>(a1, 0x8);
    f32 v3 = At<f32>(a1, 0x18);
    f32 v4 = At<f32>(a1, 0x28);
    f32 t2 = t1 * v2;
    f32 t3 = t1 * v3;
    f32 t4 = t1 * v4;
    f32 t5 = r0.f0 + t2;
    f32 t6 = r0.f1 + t3;
    At<f32>(loc4, 0x0) = t5;
    At<f32>(loc4, 0x4) = t6;
    f32 t7 = r0.f2 + t4;
    At<f32>(loc4, 0x8) = t7;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    f32 v5 = At<f32>(a1, 0x8);
    f32 v6 = At<f32>(a1, 0x18);
    f32 t8 = t1 * v5;
    f32 v7 = At<f32>(a1, 0x28);
    f32 t9 = t1 * v6;
    f32 t10 = t1 * v7;
    f32 t11 = r0.f0 - t8;
    f32 t12 = r0.f1 - t9;
    At<f32>(loc4, 0x0) = t11;
    At<f32>(loc4, 0x4) = t12;
    f32 t13 = r0.f2 - t10;
    At<f32>(loc4, 0x8) = t13;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    f32 v8 = At<f32>(a1, 0x0);
    f32 v9 = At<f32>(a1, 0x10);
    f32 t14 = t1 * v8;
    f32 v10 = At<f32>(a1, 0x20);
    f32 t15 = t1 * v9;
    f32 t16 = t1 * v10;
    f32 t17 = r0.f0 + t14;
    f32 t18 = r0.f1 + t15;
    At<f32>(loc4, 0x0) = t17;
    At<f32>(loc4, 0x4) = t18;
    f32 t19 = r0.f2 + t16;
    At<f32>(loc4, 0x8) = t19;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    f32 v11 = At<f32>(a1, 0x0);
    f32 v12 = At<f32>(a1, 0x10);
    [[gnu::nodebug]] f32 t20 = t1 * v11;
    f32 v13 = At<f32>(a1, 0x20);
    f32 t21 = t1 * v12;
    f32 t22 = t1 * v13;
    f32 t23 = r0.f0 - t20;
    f32 t24 = r0.f1 - t21;
    At<f32>(loc4, 0x0) = t23;
    At<f32>(loc4, 0x4) = t24;
    f32 t25 = r0.f2 - t22;
    At<f32>(loc4, 0x8) = t25;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    Floats3f r5 = Fn_BottomCenterD5B8B8(self);
    f32 v14 = At<f32>(a1, 0x8);
    f32 v15 = At<f32>(a1, 0x18);
    f32 v16 = At<f32>(a1, 0x28);
    f32 t26 = t1 * v14;
    f32 t27 = t1 * v15;
    f32 t28 = t1 * v16;
    f32 t29 = r5.f0 + t26;
    f32 t30 = r5.f1 + t27;
    At<f32>(loc4, 0x0) = t29;
    At<f32>(loc4, 0x4) = t30;
    f32 t31 = r5.f2 + t28;
    At<f32>(loc4, 0x8) = t31;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    f32 v17 = At<f32>(a1, 0x8);
    f32 v18 = At<f32>(a1, 0x18);
    [[gnu::nodebug]] f32 t32 = t1 * v17;
    f32 v19 = At<f32>(a1, 0x28);
    f32 t33 = t1 * v18;
    f32 t34 = t1 * v19;
    f32 t35 = r5.f0 - t32;
    f32 t36 = r5.f1 - t33;
    At<f32>(loc4, 0x0) = t35;
    At<f32>(loc4, 0x4) = t36;
    f32 t37 = r5.f2 - t34;
    At<f32>(loc4, 0x8) = t37;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    f32 v20 = At<f32>(a1, 0x0);
    f32 v21 = At<f32>(a1, 0x10);
    f32 t38 = t1 * v20;
    f32 v22 = At<f32>(a1, 0x20);
    f32 t39 = t1 * v21;
    f32 t40 = t1 * v22;
    f32 t41 = r5.f0 + t38;
    f32 t42 = r5.f1 + t39;
    At<f32>(loc4, 0x0) = t41;
    At<f32>(loc4, 0x4) = t42;
    f32 t43 = r5.f2 + t40;
    At<f32>(loc4, 0x8) = t43;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
    f32 v23 = At<f32>(a1, 0x0);
    f32 v24 = At<f32>(a1, 0x10);
    [[gnu::nodebug]] f32 t44 = t1 * v23;
    f32 v25 = At<f32>(a1, 0x20);
    f32 t45 = t1 * v24;
    f32 t46 = t1 * v25;
    f32 t47 = r5.f0 - t44;
    f32 t48 = r5.f1 - t45;
    At<f32>(loc4, 0x0) = t47;
    At<f32>(loc4, 0x4) = t48;
    f32 t49 = r5.f2 - t46;
    At<f32>(loc4, 0x8) = t49;
    Fn_7100E95230((loc4 + 0x0), a2, a3);
}
