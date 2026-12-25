// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013BFAAC[] __asm__("g_71013BFAAC") __attribute__((aligned(4)));
extern ENGINE_API u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101831320[] __asm__("g_7101831320") __attribute__((aligned(8)));
extern u8 G_7101831328[] __asm__("g_7101831328");
extern u8 G_7101831340[] __asm__("g_7101831340");
extern u8 G_7101831368[] __asm__("g_7101831368");
extern u8 G_7101831370[] __asm__("g_7101831370") __attribute__((aligned(8)));
Floats4f Fn_710051FB84(void*, f32) __asm__("Fn_710051FB84");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj3FDBA8 {
    u8 mData[1];
};

struct Ret3FDBA8 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x13];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
    u8 mPad41[0x2];
    u8 mUnk43;  // 0x43
    u8 mPad44[0x8];
    f32 mUnk4C;  // 0x4C
    f32 mUnk50;  // 0x50
    f32 mUnk54;  // 0x54
    f32 mUnk58;  // 0x58
    u8 mPad5C[0x48];
    u8 mUnkA4;  // 0xA4
    u8 mPadA5[0x3];
};

Ret3FDBA8 Fn_71003FDBA8(Obj3FDBA8* self) __asm__("Fn_71003FDBA8");

// 0x71003FDBA8
Ret3FDBA8 Fn_71003FDBA8(Obj3FDBA8* self) {
    alignas(16) u8 frame[0x60];
    Ret3FDBA8 ret;
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    u8 t0 = __atomic_load_n((u8*)(G_7101831370), __ATOMIC_ACQUIRE);
    if ((((u32)t0 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101831370);  // cold
        if (!((u32)r0 == 0)) {  // cold
            At<u8>(G_7101831320, 0) = 0x0;  // cold
            At<u8>(G_7101831320, 0x14) = 0x1;  // cold
            At<u64>(G_7101831320, 0x4) = 0x0;  // cold
            At<u64>(G_7101831320, 0x18) = 0x0;  // cold
            At<u64>(G_7101831340, 0) = 0x3F800000BF800000;  // cold
            At<u8>(G_7101831320, 0x28) = 0x2;  // cold
            At<u64>(G_7101831320, 0xC) = 0x3F80000000000000;  // cold
            At<u64>(G_7101831320, 0x34) = 0x3F800000C0000000;  // cold
            At<u64>(G_7101831320, 0x2C) = 0x3F80000000000000;  // cold
            At<u8>(G_7101831320, 0x3C) = 0x3;  // cold
            At<u64>(G_7101831320, 0x40) = 0xC040000040000000;  // cold
            At<u64>(G_7101831368, 0) = 0x3F80000000000000;  // cold
            Fn___cxa_guard_release(G_7101831370);  // cold
        }
    }
    f32 v0 = At<f32>(G_7101831320, 0x4);
    f32 v1 = At<f32>(G_7101831328, 0);
    ret.mUnk00 = 0xFF;
    u64 v2 = At<u64>(frame, 0x0);
    u64 v3 = At<u64>(frame, 0x8);
    f32 v4 = At<f32>(G_7101831320, 0xC);
    f32 v5 = At<f32>(G_7101831328, 0x8);
    At<u64>(&ret, 0x4) = v2;
    At<u64>(&ret, 0xC) = v3;
    Floats4f r2 = Fn_710051FB84((frame + 0x0), 1.0f);
    u32 v6 = (u32)At<u8>(frame, 0x1E);
    ret.mUnk4C = v0;
    ret.mUnk50 = v1;
    At<u64>(&ret, 0x5C) = 0x800000003F800000;
    ret.mUnk54 = v4;
    At<u64>(&ret, 0x6C) = 0x40490F91404880E0;
    u32 v7 = (u32)At<u16>(frame, 0x1C);
    ret.mUnk43 = (u8)v6;
    ret.mUnk58 = v5;
    ret.mUnk14 = r2.f0;
    ret.mUnk18 = r2.f1;
    ret.mUnk1C = r2.f2;
    ret.mUnk20 = r2.f3;
    At<u64>(&ret, 0x24) = 0x0;
    ret.mUnk2C = 0x0;
    At<u16>(&ret, 0x41) = (u16)v7;
    u64 v8 = At<u64>(G_71013BFAAC, 0);
    u32 v9 = At<u32>(G_71013BFAAC, 0x8);
    ret.mUnk40 = 0x0;
    At<u64>(&ret, 0x44) = 0x3F80000000000000;
    At<u64>(&ret, 0x64) = 0x3F80000000000000;
    At<u64>(&ret, 0x94) = 0x0;
    At<u64>(&ret, 0x9C) = 0x3F80000000000000;
    ret.mUnk30 = v8;
    ret.mUnk38 = v9;
    ret.mUnk3C = 0x3F800000;
    At<u64>(&ret, 0x74) = 0x7F7FFFFF00000000;
    u64 v10 = At<u64>(G_71013C2E70, 0);
    u64 v11 = At<u64>(G_71013C2E70, 0x8);
    u64 v12 = At<u64>(G_71013C2E70, 0x10);
    At<u64>(&ret, 0x7C) = v10;
    u32 t1 = (u32)((v0 == 0.0f) ? 1 : 0);
    u32 t2 = (u32)((!(v1 == 0.0f)) ? 0x0u : t1);
    At<u64>(&ret, 0x8C) = v12;
    At<u64>(&ret, 0x84) = v11;
    u32 t3 = (u32)((!(v4 == 0.0f)) ? 0x0u : t2);
    u32 v13 = (u32)ret.mUnkA4;
    u32 t4 = (u32)((!(v5 == 1.0f)) ? 0x0u : t3);
    u32 t5 = (u32)(v13 & 0xFCu);
    u32 t6 = (u32)(t5 | t4);
    u32 t7 = (u32)(t6 | 0x2u);
    ret.mUnkA4 = (u8)t7;
    return ret;
}
