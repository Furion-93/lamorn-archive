// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE4D4[] __asm__("g_71013BE4D4") __attribute__((aligned(4)));
Floats3f Fn_7100642210(u64, u64) __asm__("Fn_7100642210");
void Fn_710075F008(void*, u64, f32) __asm__("Fn_710075F008");
void Fn_710075F0B4(void*, u64, f32) __asm__("Fn_710075F0B4");
f32 Fn_FastSin6FEC20(f32) __asm__("_Z13FastSin6FEC20f");
void Fn_RotateX75EF6C(void*, void*) __asm__("_Z13RotateX75EF6CP12Mat34_75EF6CPKf");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj75EE34 {
    u8 mPad0[0xD4];
    u32 mUnkD4;  // 0xD4
    u8 mPadD8[0x38];
    f32 mUnk110;  // 0x110
    u8 mPad114[0xC];
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
};

Floats3f Init75EE34(Obj75EE34* self, u64 a1, f32 f0);

// 0x710075EE34
Floats3f Init75EE34(Obj75EE34* self, u64 a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnkD4;
    Floats3f r0 = Fn_7100642210(a1, (u64)v0);
    f32 v1 = self->mUnk110;
    f32 v2 = self->mUnk120;
    f32 t0 = v1 + 0.0f;
    f32 t1 = t0 / 10.0f;
    f32 r1 = Fn_FastSin6FEC20(v2);
    f32 t2 = r1 * t1;
    f32 v3 = self->mUnk124;
    f32 v4 = self->mUnk120;
    [[gnu::nodebug]] f32 t3 = t2 * f0;
    f32 t4 = v3 - t3;
    f32 t5 = t4 * f0;
    self->mUnk124 = t4;
    f32 t6 = v4 + t5;
    self->mUnk120 = t6;
    f32 v5 = At<f32>(G_71013BE4D4, 0);
    f32 t7 = t4 * v5;
    f32 t8 = __builtin_fabsf(t7);
    f32 t9 = t8 / 120.0f;
    f32 t10 = t9 + -1.0f;
    f32 t11 = (t10 >= 0.0f) ? 1.0f : t9;
    Fn_710075F008(self, a1, t11);
    Fn_710075F0B4(self, a1, t11);
    Fn_memcpy((frame + 0x0), (u8*)self + 0xE0, 0x30);
    Fn_RotateX75EF6C((frame + 0x0), (u8*)self + 0x120);
    f32 v6 = At<f32>(frame, 0x4);
    f32 t12 = v6 * 10.0f;
    f32 v7 = At<f32>(frame, 0x14);
    f32 v8 = At<f32>(frame, 0x24);
    f32 t13 = v7 * 10.0f;
    f32 t14 = v8 * 10.0f;
    f32 t15 = r0.f0 - t12;
    f32 t16 = r0.f1 - t13;
    f32 t17 = r0.f2 - t14;
    return {t15, t16, t17};
}
