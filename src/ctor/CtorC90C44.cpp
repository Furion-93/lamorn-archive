// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEF24[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats4f Fn_QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
Floats4f Fn_RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct ObjC90C44 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

f32 InitC90C44(ObjC90C44* self, u8* a1, u8* a2);

// 0x7100C90C44
f32 InitC90C44(ObjC90C44* self, u8* a1, u8* a2) {
    alignas(8) u8 loc30[0x10];
    alignas(8) u8 loc0[0x30];
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>(G_71013BEF24, 0);
    f32 v2 = At<f32>((void*)v0, 0x34);
    f32 v3 = At<f32>((void*)v0, 0x2C);
    f32 v4 = At<f32>((void*)v0, 0x30);
    f32 t0 = v4 * v1;
    f32 t1 = v3 * v1;
    f32 t2 = v2 * v1;
    u32 t3 = __builtin_bit_cast(u32, t1);
    u32 t4 = __builtin_bit_cast(u32, t2);
    u64 t5 = (u64)((u64)t3 | ((u64)t4 << 32));
    u32 t6 = __builtin_bit_cast(u32, t0);
    At<u64>(loc30, 0x0) = t5;
    At<u64>(loc30, 0x8) = (u64)t6;
    u64 v5 = At<u64>(a1, 0x0);
    u64 v6 = At<u64>((void*)v5, 0x20);
    u64 r0 = ((u64 (*)(void*, f32, f32, f32, f32))v6)(a1, t2, t1, t0, v2);
    u64 v7 = At<u64>((void*)r0, 0x0);
    At<u64>(loc0, 0x0) = v7;
    f32 v8 = At<f32>((void*)r0, 0x8);
    f32 v9 = At<f32>((void*)r0, 0x18);
    f32 v10 = At<f32>((void*)r0, 0x28);
    u64 v11 = At<u64>((void*)r0, 0x10);
    At<u32>(loc0, 0xC) = 0x0;
    At<u32>(loc0, 0x1C) = 0x0;
    At<u64>(loc0, 0x10) = v11;
    At<f32>(loc0, 0x8) = v8;
    u64 v12 = At<u64>((void*)r0, 0x20);
    At<f32>(loc0, 0x18) = v9;
    At<f32>(loc0, 0x28) = v10;
    At<u32>(loc0, 0x2C) = 0x0;
    At<u64>(loc0, 0x20) = v12;
    Floats4f r1 = Fn_RotationToQuat((loc0 + 0x0));
    Floats4f r2 = Fn_QuatFromEuler((loc30 + 0x0));
    f32 t7 = r1.f2 * r2.f2;
    f32 t8 = __builtin_elementwise_fma(r1.f1, r2.f1, t7);
    [[gnu::nodebug]] f32 t9 = r1.f1 * r2.f0;
    [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(r1.f0, r2.f1, t9);
    At<u8>(a2, 0x88) = 0x1;
    [[gnu::nodebug]] f32 t11 = r1.f2 * r2.f0;
    [[gnu::nodebug]] f32 t12 = __builtin_elementwise_fma(r1.f0, r2.f2, t11);
    f32 t13 = __builtin_elementwise_fma(r1.f3, r2.f3, t8);
    [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(r1.f2, r2.f3, t10);
    [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(r1.f3, r2.f1, t12);
    f32 t16 = __builtin_elementwise_fma(r1.f0, r2.f0, -(t13));
    f32 t17 = r1.f3 * r2.f0;
    f32 t18 = __builtin_elementwise_fma(r1.f0, r2.f3, t17);
    f32 t19 = __builtin_elementwise_fma(-(r2.f3), r1.f1, t15);
    f32 t20 = __builtin_elementwise_fma(r1.f1, r2.f2, t18);
    f32 t21 = __builtin_elementwise_fma(-(r2.f2), r1.f3, t14);
    f32 t22 = __builtin_elementwise_fma(-(r2.f1), r1.f2, t20);
    At<f32>(a2, 0x50) = t16;
    At<f32>(a2, 0x58) = t19;
    At<f32>(a2, 0x54) = t21;
    At<f32>(a2, 0x5C) = t22;
    return t22;
}
