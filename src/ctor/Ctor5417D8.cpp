// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71000F0E7C(u64, u64, u64, u32) __asm__("Fn_71000F0E7C");

struct Obj5417D8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x83];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x2E2];
    u8 mUnk386;  // 0x386
};

struct Vec3_5417D8 {
    f32 x, y, z;
};

Vec3_5417D8 Fn_71005417D8(Obj5417D8* self, u8* a1, u64 a2, u64 a3) __asm__("Fn_71005417D8");

// 0x71005417D8
Vec3_5417D8 Fn_71005417D8(Obj5417D8* self, u8* a1, u64 a2, u64 a3) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v1, 0x188);
    u64 m1;
    if (v2 != 0) {
        m1 = (u64)((u64)v2 + 0x18);  // warm 1
    } else {
        u64 v3 = At<u64>((void*)v1, 0x190);
        u64 t1 = (u64)((v3 == 0x0ull) ? (u64)((u64)v1 + 0x8) : (u64)((u64)v3 + 0x18));
        m1 = t1;
    }
    u32 v4 = (u32)self->mUnk386;
    f32 m31, y31, z31;
    u64 m46;
    if (v4 == 0) {
        m31 = 0.0f;  // cold
        y31 = 0.0f;  // cold
        z31 = 0.0f;  // cold
        m46 = (u64)(u64)self;  // cold
    } else {
        u32 v5 = (u32)self->mUnk1C;
        u32 t2 = (u32)(v5 & 0xF8u);
        f32 m3, y3, z3;
        u64 m18;
        if (t2 != 0xD8u) {
            m3 = 0.0f;
            y3 = 0.0f;
            z3 = 0.0f;
            m18 = (u64)(u64)self;
        } else {
            u32 v6 = At<u32>((void*)m1, 0x0);
            u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
            u64 t4 = (u64)((u64)(u64)a1 + (t3 << 4));
            u64 t5 = (u64)((u8*)t4) + 0x570160ull;
            u64 v7 = At<u64>((void*)t5, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x38);
            f32 v9 = At<f32>((void*)v8, 0x0);
            f32 v10 = At<f32>((void*)v8, 0x10);
            f32 v11 = At<f32>((void*)v8, 0x20);
            f32 v12 = At<f32>((void*)v8, 0x8);
            f32 v13 = At<f32>((void*)v8, 0x18);
            f32 v14 = At<f32>((void*)v8, 0x28);
            u64 v15 = (u64)(s32)self->mUnkA0;
            u64 t6 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x168u);
            u64 t7 = (u64)(t6 + (0x6F0ull << 12));
            u64 t8 = (u64)(t7 + 0x310ull);
            u64 t9 = (u64)((u64)(u64)a1 + (u64)(s64)(s32)(u32)v15 * (u64)(s64)(s32)0x488u);
            u64 t10 = (u64)(t9 + (0x6F0ull << 12));
            u64 t11 = (u64)(t10 + 0x480ull);
            f32 r0 = Fn_71000F0E7C(t8, a2, t11, 0x0);
            f32 r1 = Fn_71000F0E7C(t8, a3, t11, 0x0);
            u64 xj1_0 = JUNK_X(0);
            f32 t12 = v12 * r1;
            f32 t13 = v13 * r1;
            f32 t14 = v14 * r1;
            f32 t15 = v9 * r0;
            f32 t16 = t12 - t15;
            f32 t17 = v10 * r0;
            f32 t18 = t13 - t17;
            f32 t19 = v11 * r0;
            f32 t20 = t14 - t19;
            m3 = t16;
            y3 = t18;
            z3 = t20;
            m18 = xj1_0;
        }
        m31 = m3;
        y31 = y3;
        z31 = z3;
        m46 = m18;
    }
    return {m31, y31, z31};
}
