// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern ENGINE_API u8 G_71017FE7B8[] __asm__("g_71017FE7B8");
extern u8 G_71017FE8F8[] __asm__("g_71017FE8F8");
void Fn_710056C2B4(void*, void*) __asm__("Fn_710056C2B4");
void Fn_71007A0634(void*, void*) __asm__("Fn_71007A0634");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj7A04A0 {
    u8 mData[1];
};

struct Ret7A04A0 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret7A04A0 Init7A04A0(Obj7A04A0* self, u8* a1);

// 0x71007A04A0
Ret7A04A0 Init7A04A0(Obj7A04A0* self, u8* a1) {
    Ret7A04A0 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x88, G_71013B3A56, 0x0);
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x10) = v1;
    At<void*>((void*)r0, 0x0) = G_71017E3790;
    At<u64>((void*)r0, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>((void*)r0, 0x58) = 0x0;
    At<void*>((void*)r0, 0x0) = G_71017FE7B8;
    At<u64>((void*)r0, 0x64) = 0x3727C5AC3727C5AC;
    At<u32>((void*)r0, 0x6C) = 0x3727C5AC;
    u64 v2 = At<u64>((void*)r0, 0x8);
    At<void*>((void*)r0, 0x18) = (G_71017FE7B8 + 0x58);
    At<u64>((void*)r0, 0x38) = 0x0;
    At<u64>((void*)r0, 0x40) = 0x0;
    At<void*>((void*)r0, 0x20) = G_71017FE8F8;
    At<u8>((void*)r0, 0x30) = 0x1;
    At<void*>((void*)r0, 0x28) = (u8*)r0 + 0x18;
    At<u64>((void*)r0, 0x48) = 0x0;
    At<u64>((void*)r0, 0x50) = 0x0;
    At<u32>((void*)r0, 0x60) = 0x0;
    u32 v3 = (u32)At<u8>((void*)v2, 0x54);
    u32 t8 = (u32)(v3 ^ 0x1u);
    At<u8>((void*)r0, 0x78) = 0x0;
    At<u8>((void*)r0, 0x70) = (u8)t8;
    At<u8>((void*)r0, 0x71) = 0x0;
    At<u64>((void*)r0, 0x80) = 0x0;
    Fn_710056C2B4((u8*)r0 + 0x78, (u8*)v2 + 0x38);
    u64 v4 = At<u64>((void*)r0, 0x8);
    Fn_71007A0634((u8*)r0 + 0x20, (u8*)v4 + 0x8);
    u64 v5 = At<u64>((void*)r0, 0x8);
    ret.mUnk00 = 0x1;
    ret.mUnk08 = r0;
    f32 v6 = At<f32>((void*)v5, 0x48);
    f32 v7 = At<f32>((void*)v5, 0x4C);
    f32 v8 = At<f32>((void*)v5, 0x50);
    f32 v9 = G_71013BEEAC;
    f32 t9 = (v6 > 0.0f) ? v6 : v9;
    At<f32>((void*)r0, 0x64) = t9;
    f32 t10 = (v7 > 0.0f) ? v7 : v9;
    At<f32>((void*)r0, 0x68) = t10;
    f32 t11 = (v8 > 0.0f) ? v8 : v9;
    At<f32>((void*)r0, 0x6C) = t11;
    u32 m4;
    u32 t13 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m4 = t13;
    if ((s32)m4 <= (s32)0x0u) {
        u64 v10 = At<u64>((void*)v1, 0x0);  // cold
        u64 v11 = At<u64>((void*)v10, 0x8);  // cold
        ((void (*)(u64, u64, f32, f32, f32, f32))v11)(v1, v11, t11, v7, v8, v9);  // cold
        return ret;  // cold
    } else {
        return ret;
    }
}
