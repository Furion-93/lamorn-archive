// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B3EE8[] __asm__("g_71017B3EE8");
void Fn_71004ECE60(void*) __asm__("Fn_71004ECE60");
void Fn_71004ECE94(u64, void*) __asm__("Fn_71004ECE94");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj4ECD18 {
    u8 mPad0[0x18];
    u16 mUnk18;  // 0x18
    u8 mPad1A[0x2];
    u32 mUnk1C;  // 0x1C
    u8 mPad20[0x14];
    u16 mUnk34;  // 0x34
    u16 mUnk36;  // 0x36
    u16 mUnk38;  // 0x38
    u16 mUnk3A;  // 0x3A
    u8 mPad3C[0x2];
    u16 mUnk3E;  // 0x3E
};

u64 Init4ECD18(Obj4ECD18* self, u64 a1);

// 0x71004ECD18
u64 Init4ECD18(Obj4ECD18* self, u64 a1) {
    alignas(8) u8 loc8[0xB8];
    At<u64>(loc8, 0x8) = a1;
    At<void*>(loc8, 0x10) = self;
    At<void*>(loc8, 0x0) = G_71017B3EE8;
    At<u64>(loc8, 0x28) = 0x0;
    At<u64>(loc8, 0x30) = 0x0;
    At<u64>(loc8, 0x38) = 0x0;
    At<u64>(loc8, 0x40) = 0x0;
    Fn_memset((loc8 + 0x70), 0x0, 0x48);
    u32 v0 = self->mUnk1C;
    u32 v1 = (u32)(s16)self->mUnk34;
    u32 t0 = (u32)(v0 * 0x68u);
    u32 v2 = (u32)(s16)self->mUnk38;
    u32 v3 = (u32)self->mUnk18;
    u32 t1 = (u32)(v1 + 0x1Fu);
    u32 t2 = (u32)(v2 + 0x1Fu);
    u32 t3 = (u32)(v3 << 3);
    u32 t4 = (u32)((s32)t1 >> 3);
    u32 t5 = (u32)((s32)t2 >> 3);
    u32 t6 = (u32)(t4 & 0xFFFFFFFCu);
    u32 t7 = (u32)(t5 & 0xFFFFFFFCu);
    u32 t8 = (u32)(t0 + (v3 << 3));
    At<u32>(loc8, 0x20) = t0;
    At<u32>(loc8, 0x24) = t3;
    u32 t9 = (u32)(t6 + t7);
    At<u32>(loc8, 0x48) = t6;
    At<u32>(loc8, 0x4C) = t6;
    At<u32>(loc8, 0x50) = t7;
    At<u32>(loc8, 0x54) = t6;
    u32 t10 = (u32)(t8 + (t6 << 1));
    u32 t11 = (u32)(t6 + (t6 << 1));
    u32 t12 = (u32)(v1 * 0xCu);
    u32 t13 = (u32)(v1 + (v1 << 1));
    u32 t14 = (u32)(t10 + t9);
    u32 t15 = (u32)(t7 + t11);
    u32 t16 = (u32)(t14 + (v2 << 2));
    u32 t17 = (u32)(v2 << 2);
    u32 t18 = (u32)((s32)t15 >> 2);
    u32 t19 = (u32)(t12 + (t13 << 3));
    u32 t20 = (u32)(t16 + t19);
    At<u32>(loc8, 0x58) = t19;
    At<u32>(loc8, 0x5C) = t17;
    u32 v4 = (u32)(s16)self->mUnk36;
    u32 v5 = (u32)(s16)self->mUnk3A;
    u32 t21 = (u32)(v4 + (v4 << 1));
    u32 t22 = (u32)(v5 + (v5 << 2));
    u32 t23 = (u32)(t20 + (t21 << 2));
    u32 t24 = (u32)(t21 << 2);
    u32 t25 = (u32)(t23 + (t22 << 3));
    u32 t26 = (u32)(t22 << 3);
    At<u32>(loc8, 0x60) = t26;
    At<u32>(loc8, 0x64) = t24;
    u32 v6 = (u32)(s16)self->mUnk3E;
    u32 t27 = (u32)(t25 + v6);
    At<u32>(loc8, 0x68) = v6;
    At<u32>(loc8, 0x6C) = t18;
    u32 t28 = (u32)(t27 + 0xC0u);
    At<u32>(loc8, 0x18) = t28;
    At<u32>(loc8, 0x1C) = 0xC0;
    Fn_71004ECE60((loc8 + 0x0));
    u64 v7 = At<u64>(loc8, 0x0);
    u64 v8 = At<u64>((void*)v7, 0x10);
    ((void (*)(void*))v8)((loc8 + 0x0));
    u64 v9 = At<u64>(loc8, 0x28);
    Fn_71004ECE94(v9, (loc8 + 0x0));
    u64 v10 = At<u64>((void*)v9, 0x0);
    u64 v11 = At<u64>((void*)v10, 0x58);
    u64 r4 = ((u64 (*)(u64))v11)(v9);
    u64 t29 = (u64)(((u32)((u32)r4 & 0x1u) != 0) ? v9 : 0x0ull);
    return t29;
}
