// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE894[] __asm__("g_71013BE894") __attribute__((aligned(4)));
extern u8 G_71013BFD50[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
Floats3f Fn_QuatRotate(void*, void*) __asm__("_Z10QuatRotateRK5QuatWRK5QVec3") NOCAPTURE;
Floats4f Fn_QuatRotationY(void*, f32, f32) __asm__("_Z13QuatRotationYRKf") NOCAPTURE;
f32 Fn_RandomUnit(u64) __asm__("_Z10RandomUnitPj");

struct Obj13027F0 {
    u8 mPad0[0xDC];
    u32 mUnkDC;  // 0xDC
};

Floats4f Init13027F0(f32 f0, Obj13027F0* self, u64 a1, u8* a2, u8* a3);

// 0x71013027F0
Floats4f Init13027F0(f32 f0, Obj13027F0* self, u64 a1, u8* a2, u8* a3) {
    alignas(16) u8 frame[0x20];
    u32 v0 = self->mUnkDC;
    At<u32>(frame, 0x1C) = 0x0;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    u64 v4 = At<u64>((void*)v1, 0x20);
    u64 v5 = At<u64>((void*)v4, 0x90);
    f32 r1 = Fn_RandomUnit(v5);
    u32 m0;
    if (!(r1 < 0.5f)) {
        At<u64>(frame, 0x10) = 0x8000000080000000;
        m0 = 0xBF800000;
    } else {
        u64 v6 = At<u64>(G_71013BFD50, 0);
        u32 v7 = At<u32>(G_71013BFD50, 0x8);
        At<u64>(frame, 0x10) = v6;
        m0 = v7;
    }
    At<u32>(frame, 0x18) = m0;
    u64 v8 = (u64)(s32)At<u32>(a3, 0x0);
    u32 v9 = At<u32>(a2, 0x8);
    u64 v10 = At<u64>(a2, 0x0);
    u64 t3 = (u64)((u64)((u64)a3 + 0x4) + (u64)(s64)(s32)(u32)v8 * (u64)(s64)(s32)0xCu);
    At<u32>((void*)t3, 0x8) = v9;
    At<u64>((void*)t3, 0x0) = v10;
    u32 v11 = At<u32>(a3, 0x0);
    u32 t4 = (u32)(v11 + 0x1u);
    At<u32>(a3, 0x0) = t4;
    Floats4f r2 = Fn_QuatRotationY((frame + 0x1C), r1, 0.5f);
    At<f32>(frame, 0x0) = r2.f0;
    At<f32>(frame, 0x4) = r2.f1;
    At<f32>(frame, 0x8) = r2.f2;
    At<f32>(frame, 0xC) = r2.f3;
    Floats3f r3 = Fn_QuatRotate((frame + 0x0), (frame + 0x10));
    f32 v12 = At<f32>(a2, 0x0);
    f32 v13 = At<f32>(a2, 0x4);
    f32 t5 = r3.f0 * f0;
    f32 t6 = r3.f2 * f0;
    f32 t7 = r3.f1 * f0;
    u64 v14 = (u64)(s32)At<u32>(a3, 0x0);
    u64 t8 = (u64)((u64)((u64)a3 + 0x4) + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0xCu);
    f32 t9 = v12 + t5;
    f32 v15 = At<f32>(a2, 0x8);
    f32 t10 = v13 + t7;
    f32 t11 = t6 + v15;
    At<f32>((void*)t8, 0x0) = t9;
    At<f32>((void*)t8, 0x4) = t10;
    f32 v16 = At<f32>(frame, 0x1C);
    At<f32>((void*)t8, 0x8) = t11;
    u32 v17 = At<u32>(a3, 0x0);
    u32 t12 = (u32)(v17 + 0x1u);
    At<u32>(a3, 0x0) = t12;
    f32 v18 = At<f32>(G_71013BE894, 0);
    f32 t13 = v16 + v18;
    At<f32>(frame, 0x1C) = t13;
    Floats4f r4 = Fn_QuatRotationY((frame + 0x1C), t13, t10);
    At<f32>(frame, 0x0) = r4.f0;
    At<f32>(frame, 0x4) = r4.f1;
    At<f32>(frame, 0x8) = r4.f2;
    At<f32>(frame, 0xC) = r4.f3;
    Floats3f r5 = Fn_QuatRotate((frame + 0x0), (frame + 0x10));
    f32 v19 = At<f32>(a2, 0x0);
    f32 v20 = At<f32>(a2, 0x4);
    f32 t14 = r5.f0 * f0;
    u64 v21 = (u64)(s32)At<u32>(a3, 0x0);
    f32 t15 = r5.f2 * f0;
    f32 t16 = r5.f1 * f0;
    u64 t17 = (u64)((u64)((u64)a3 + 0x4) + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0xCu);
    f32 t18 = v19 + t14;
    f32 v22 = At<f32>(a2, 0x8);
    f32 t19 = v20 + t16;
    f32 t20 = t15 + v22;
    At<f32>((void*)t17, 0x0) = t18;
    f32 v23 = At<f32>(frame, 0x1C);
    At<f32>((void*)t17, 0x4) = t19;
    At<f32>((void*)t17, 0x8) = t20;
    f32 t21 = v23 + v18;
    u32 v24 = At<u32>(a3, 0x0);
    u32 t22 = (u32)(v24 + 0x1u);
    At<f32>(frame, 0x1C) = t21;
    At<u32>(a3, 0x0) = t22;
    Floats4f r6 = Fn_QuatRotationY((frame + 0x1C), t21, t19);
    At<f32>(frame, 0x0) = r6.f0;
    At<f32>(frame, 0x4) = r6.f1;
    At<f32>(frame, 0x8) = r6.f2;
    At<f32>(frame, 0xC) = r6.f3;
    Floats3f r7 = Fn_QuatRotate((frame + 0x0), (frame + 0x10));
    f32 v25 = At<f32>(a2, 0x0);
    f32 v26 = At<f32>(a2, 0x4);
    f32 t23 = r7.f0 * f0;
    u64 v27 = (u64)(s32)At<u32>(a3, 0x0);
    f32 t24 = r7.f2 * f0;
    f32 t25 = r7.f1 * f0;
    u64 t26 = (u64)((u64)((u64)a3 + 0x4) + (u64)(s64)(s32)(u32)v27 * (u64)(s64)(s32)0xCu);
    f32 t27 = v25 + t23;
    f32 v28 = At<f32>(a2, 0x8);
    f32 t28 = v26 + t25;
    f32 t29 = t24 + v28;
    At<f32>((void*)t26, 0x0) = t27;
    f32 v29 = At<f32>(frame, 0x1C);
    At<f32>((void*)t26, 0x4) = t28;
    At<f32>((void*)t26, 0x8) = t29;
    f32 t30 = v29 + v18;
    u32 v30 = At<u32>(a3, 0x0);
    u32 t31 = (u32)(v30 + 0x1u);
    At<f32>(frame, 0x1C) = t30;
    At<u32>(a3, 0x0) = t31;
    Floats4f r8 = Fn_QuatRotationY((frame + 0x1C), t30, t28);
    At<f32>(frame, 0x0) = r8.f0;
    At<f32>(frame, 0x4) = r8.f1;
    At<f32>(frame, 0x8) = r8.f2;
    At<f32>(frame, 0xC) = r8.f3;
    Floats3f r9 = Fn_QuatRotate((frame + 0x0), (frame + 0x10));
    f32 v31 = At<f32>(a2, 0x0);
    f32 v32 = At<f32>(a2, 0x4);
    f32 t32 = r9.f0 * f0;
    u64 v33 = (u64)(s32)At<u32>(a3, 0x0);
    f32 t33 = r9.f2 * f0;
    f32 t34 = r9.f1 * f0;
    u64 t35 = (u64)((u64)((u64)a3 + 0x4) + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0xCu);
    f32 t36 = v31 + t32;
    f32 v34 = At<f32>(a2, 0x8);
    f32 t37 = v32 + t34;
    f32 t38 = t33 + v34;
    At<f32>((void*)t35, 0x0) = t36;
    f32 v35 = At<f32>(frame, 0x1C);
    At<f32>((void*)t35, 0x4) = t37;
    At<f32>((void*)t35, 0x8) = t38;
    f32 t39 = v35 + v18;
    u32 v36 = At<u32>(a3, 0x0);
    u32 t40 = (u32)(v36 + 0x1u);
    At<f32>(frame, 0x1C) = t39;
    At<u32>(a3, 0x0) = t40;
    Floats4f r10 = Fn_QuatRotationY((frame + 0x1C), t39, t37);
    At<f32>(frame, 0x0) = r10.f0;
    At<f32>(frame, 0x4) = r10.f1;
    At<f32>(frame, 0x8) = r10.f2;
    At<f32>(frame, 0xC) = r10.f3;
    Floats3f r11 = Fn_QuatRotate((frame + 0x0), (frame + 0x10));
    f32 t41 = r11.f0 * f0;
    f32 v37 = At<f32>(a2, 0x0);
    f32 v38 = At<f32>(a2, 0x4);
    f32 t42 = r11.f2 * f0;
    f32 t43 = r11.f1 * f0;
    u64 v39 = (u64)(s32)At<u32>(a3, 0x0);
    u64 prod1 = (u64)((u64)a3 + 0x4) + (u64)(s64)(s32)(u32)v39 * (u64)(s64)(s32)0xCu;
    u64 t44 = (u64)(prod1);
    f32 t45 = v37 + t41;
    f32 v40 = At<f32>(a2, 0x8);
    f32 t46 = v38 + t43;
    f32 t47 = t42 + v40;
    At<f32>((void*)t44, 0x0) = t45;
    At<f32>((void*)t44, 0x4) = t46;
    At<f32>((void*)t44, 0x8) = t47;
    u32 v41 = At<u32>(a3, 0x0);
    u32 t48 = (u32)(v41 + 0x1u);
    At<u32>(a3, 0x0) = t48;
    return {t45, t46, t47, v40};
}
