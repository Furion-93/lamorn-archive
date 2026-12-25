// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CF1DC[] __asm__("g_71013CF1DC");
f64 Fn_7100D4D280(f64, f64) __asm__("Fn_7100D4D280");
f64 Fn_SqrtRefined(f64) __asm__("_Z11SqrtRefinedd");

struct ObjE533B4 {
    u8 mData[1];
};

struct RetE533B4 {
    u8 mPad0[0x18];
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

RetE533B4 Fn_7100E533B4(ObjE533B4* self, u32 a1) __asm__("Fn_7100E533B4");

// 0x7100E533B4
RetE533B4 Fn_7100E533B4(ObjE533B4* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    RetE533B4 ret;
    At<u64>(&ret, 0x0) = 0x0;
    At<u64>(&ret, 0x8) = 0x0;
    At<u64>(&ret, 0x10) = 0x0;
    ret.mUnk18 = (u8)(u32)a1;
    u64 m3;
    u64 m5;
    u64 m4;
    u64 m0;
    u32 m2;
    u32 m1;
    if ((u32)((u32)a1 & 0xFFu) == 0) {
        At<u64>(frame, 0x8) = 0x1;  // cold
        m3 = 0x0;  // cold
        m5 = 0x1;  // cold
        m4 = 0x2;  // cold
        m0 = 0x0;  // cold
        m2 = 0x2;  // cold
        m1 = 0x0;  // cold
    } else {
        u64 t0 = (u64)(s8)(u32)a1;
        u64 t1 = (u64)&((f32*)(G_71013CF1DC))[t0];
        u32 v0 = At<u32>((void*)t1, 0x0);
        u32 t2 = (u32)((v0 >> 28) & 0x3);
        u32 t3 = (u32)((v0 >> 26) & 0x3);
        u32 t4 = (u32)((v0 >> 24) & 0x3);
        u64 t5 = (u64)((u64)v0 & 0xFFull);
        u64 t6 = (u64)(((u64)v0 >> 8) & 0xFF);
        u64 t7 = (u64)(((u64)v0 >> 16) & 0xFF);
        At<u64>(frame, 0x8) = (u64)t2;
        u64 t8 = (u64)(((u64)v0 >> 30) & 0x3);
        m3 = t5;
        m5 = t6;
        m4 = t7;
        m0 = (u64)t3;
        m2 = (u32)t8;
        m1 = t4;
    }
    u64 prod1 = (u64)(u64)self + (u64)(u64)(u32)(u32)m3 * (u64)(u64)(u32)0x18u;
    u64 t9 = (u64)(prod1);
    u64 t10 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)m5 * (u64)(u64)(u32)0x18u);
    u64 t11 = (u64)&((u64*)(t9))[m3];
    u64 t12 = (u64)&((u64*)(t10))[m3];
    f64 v1 = At<f64>((void*)t11, 0x0);
    f64 v2 = At<f64>((void*)t12, 0x0);
    [[gnu::nodebug]] f64 t13 = v2 * v2;
    [[gnu::nodebug]] f64 t14 = __builtin_elementwise_fma(v1, v1, t13);
    f64 r0 = Fn_SqrtRefined(t14);
    f64 m13;
    f64 m12;
    f64 m8;
    u64 m14;
    if (!(r0 > 1.4210854715202004e-14)) {
        u64 prod2 = (u64)(u64)self + (u64)(u64)(u32)(u32)m5 * (u64)(u64)(u32)0x18u;
        u64 t15 = (u64)(prod2);
        u64 t16 = (u64)&((u64*)(t15))[m4];
        f64 v3 = At<f64>((void*)t16, 0x0);
        u64 t17 = (u64)&((u64*)(t15))[m5];
        f64 v4 = At<f64>((void*)t17, 0x0);
        f64 t18 = -(v3);
        f64 r1 = Fn_7100D4D280(t18, v4);  // atan2
        u64 t19 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)m4 * (u64)(u64)(u32)0x18u);
        u64 t20 = (u64)&((u64*)(t19))[m3];
        f64 v5 = At<f64>((void*)t20, 0x0);
        f64 t21 = -(v5);
        f64 r2 = Fn_7100D4D280(t21, r0);
        u64 xj2_0 = JUNK_X(0);
        m13 = r1;
        m12 = r2;
        m8 = 0.0;
        m14 = xj2_0;
    } else {
        u64 t22 = (u64)((u64)(u64)self + (u64)(u64)(u32)(u32)m4 * (u64)(u64)(u32)0x18u);
        u64 t23 = (u64)&((u64*)(t22))[m5];
        f64 v6 = At<f64>((void*)t23, 0x0);
        u64 t24 = (u64)&((u64*)(t22))[m4];
        f64 v7 = At<f64>((void*)t24, 0x0);
        f64 r3 = Fn_7100D4D280(v6, v7);
        u64 t25 = (u64)&((u64*)(t22))[m3];
        f64 v8 = At<f64>((void*)t25, 0x0);
        f64 t26 = -(v8);
        f64 r4 = Fn_7100D4D280(t26, r0);
        f64 v9 = At<f64>((void*)t12, 0x0);
        f64 v10 = At<f64>((void*)t11, 0x0);
        f64 r5 = Fn_7100D4D280(v9, v10);
        u64 xj5_0 = JUNK_X(0);
        m13 = r3;
        m12 = r4;
        m8 = r5;
        m14 = xj5_0;
    }
    u64 v11 = At<u64>(frame, 0x8);
    u64 t27 = (u64)&((u64*)(&ret))[m0];
    At<f64>((void*)t27, 0x0) = m13;
    u64 t28 = (u64)&((u64*)(&ret))[v11];
    At<f64>((void*)t28, 0x0) = m12;
    u64 t29 = (u64)&((u64*)(&ret))[(u64)m2];
    At<f64>((void*)t29, 0x0) = m8;
    if (!(m1 == 0)) {
        f64 v12 = At<f64>(&ret, 0x0);
        f64 v13 = At<f64>(&ret, 0x8);
        f64 t30 = -(v13);
        f64 t31 = -(v12);
        At<f64>(&ret, 0x0) = t31;
        At<f64>(&ret, 0x8) = t30;
        f64 v14 = At<f64>(&ret, 0x10);
        f64 t32 = -(v14);
        At<f64>(&ret, 0x10) = t32;
    }
    return ret;
}
