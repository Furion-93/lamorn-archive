// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kDegToRadCF[] __asm__("g_71013BEF24") __attribute__((aligned(4)));
Floats4f QuatFromEuler(void*) __asm__("_Z13QuatFromEulerRK11EulerAngles");
Floats4f RotationToQuat(void*) __asm__("_Z14RotationToQuatRK8Matrix34");

struct ObjC90C44 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

f32 InitC90C44(ObjC90C44* self, u8* a1, u8* a2);

// 0x7100C90C44
f32 InitC90C44(ObjC90C44* self, u8* a1, u8* a2) {
    alignas(8) u8 loc30[0x10];
    alignas(8) u8 loc0[0x30];
    u8* v0 = (u8*)self->mUnk08;
    f32 v2 = At<f32>(v0, 0x34);
    f32 v3 = At<f32>(v0, 0x2C);
    f32 t0 = At<f32>(v0, 0x30) * At<f32>(kDegToRadCF, 0);
    f32 t1 = v3 * At<f32>(kDegToRadCF, 0);
    f32 t2 = At<f32>(v0, 0x34) * At<f32>(kDegToRadCF, 0);
    u64 t5 = (u64)((u64)__builtin_bit_cast(u32, t1) | ((u64)__builtin_bit_cast(u32, t2) << 32));
    u32 t6 = __builtin_bit_cast(u32, t0);
    At<u64>(loc30, 0) = t5;
    At<u64>(loc30, 0x8) = (u64)t6;
    u8* r0 = (u8*)(((u64 (*)(void*, f32, f32, f32, f32))VtableEntry(a1, 0x20))(a1, t2, t1, t0, v2));
    At<u64>(loc0, 0) = At<u64>(r0, 0);
    f32 v8 = At<f32>(r0, 0x8);
    f32 v9 = At<f32>(r0, 0x18);
    u64 v11 = At<u64>(r0, 0x10);
    At<u32>(loc0, 0xC) = 0;
    u64 v12 = At<u64>(r0, 0x20);
    At<u64>(loc0, 0x10) = v11;
    At<u32>(loc0, 0x1C) = 0;
    f32 v10 = At<f32>(r0, 0x28);
    At<f32>(loc0, 0x8) = v8;
    At<f32>(loc0, 0x18) = v9;
    At<u64>(loc0, 0x20) = v12;
    At<f32>(loc0, 0x28) = v10;
    At<u32>(loc0, 0x2C) = 0;
    Floats4f r1 = RotationToQuat(loc0);
    Floats4f r2 = QuatFromEuler(loc30);
    f32 t8 = __builtin_elementwise_fma(r1.f1, r2.f1, r1.f2 * r2.f2);
    [[gnu::nodebug]] f32 t9 = r1.f1 * r2.f0;
    [[gnu::nodebug]] f32 t10 = __builtin_elementwise_fma(r1.f0, r2.f1, t9);
    [[gnu::nodebug]] f32 t11 = r1.f2 * r2.f0;
    [[gnu::nodebug]] f32 t12 = __builtin_elementwise_fma(r1.f0, r2.f2, t11);
    At<u8>(a2, 0x88) = 1;
    [[gnu::nodebug]] f32 t14 = __builtin_elementwise_fma(r1.f2, r2.f3, t10);
    [[gnu::nodebug]] f32 t15 = __builtin_elementwise_fma(r1.f3, r2.f1, t12);
    f32 t16 = __builtin_elementwise_fma(r1.f0, r2.f0, -(f32)(__builtin_elementwise_fma(r1.f3, r2.f3, t8)));
    f32 t18 = __builtin_elementwise_fma(r1.f0, r2.f3, r1.f3 * r2.f0);
    f32 t19 = __builtin_elementwise_fma(-(r2.f3), r1.f1, t15);
    f32 t20 = __builtin_elementwise_fma(r1.f1, r2.f2, t18);
    f32 t21 = __builtin_elementwise_fma(-(r2.f2), r1.f3, t14);
    f32 t22 = __builtin_elementwise_fma(-(r2.f1), r1.f2, t20);
    At<f32>(a2, 0x50) = t16;
    At<f32>(a2, 0x54) = t21;
    At<f32>(a2, 0x58) = t19;
    At<f32>(a2, 0x5C) = t22;
    return t22;
}
