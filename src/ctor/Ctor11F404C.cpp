// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern u8 G_710182EFB0[] __asm__("g_710182EFB0");
extern u8 G_7101831EA0[] __asm__("g_7101831EA0");
void Fn_710006EA90(u64, u64) __asm__("Fn_710006EA90");
void Fn_710013003C(u64, u64) __asm__("Fn_710013003C");
void Fn_7100D5AA10(void*, void*) __asm__("Fn_7100D5AA10");
void Fn_RenderDrawContext_ApplyStates(u64, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct Obj11F404C {
    u8 mData[1];
};

void Init11F404C(Obj11F404C* self, u64 a1);

// 0x71011F404C
void Init11F404C(Obj11F404C* self, u64 a1) {
    alignas(4) u8 locC[0x114];
    u64 v0 = At<u64>(G_7101831EA0, 0);
    u64 v1 = At<u64>(G_7101831EA0, 0x8);
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_710013003C(a1, v0);
    u32 m2;
    u32 t5 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m2 = t5;
    if ((s32)m2 <= (s32)0x0u) {
        u64 v2 = At<u64>((void*)v1, 0x0);  // cold
        u64 v3 = At<u64>((void*)v2, 0x8);  // cold
        ((void (*)(u64))v3)(v1);  // cold
    }
    At<u32>(locC, 0x0) = 0x0;
    At<u16>(locC, 0x4) = 0x2;
    At<u16>(locC, 0x35) = 0xFFFF;
    At<u64>(locC, 0x38) = 0x1FFFFFFFF;
    At<u64>(locC, 0x8) = 0x400000001;
    At<u32>(locC, 0x10) = 0x1;
    At<u8>(locC, 0x34) = 0x0;
    At<u8>(locC, 0x37) = 0x0;
    At<u64>(locC, 0x40) = 0x0;
    At<u64>(locC, 0x48) = 0x1;
    At<u64>(locC, 0x50) = 0x100000000;
    At<u64>(locC, 0x14) = 0x0;
    At<u64>(locC, 0x1C) = 0x0;
    At<u64>(locC, 0x24) = 0x0;
    At<u64>(locC, 0x2C) = 0x0;
    u64 v4 = At<u64>(G_71018238A0, 0);
    u64 v5 = At<u64>((void*)v4, 0x0);
    u64 v6 = At<u64>((void*)v4, 0x8);
    At<u32>(locC, 0x58) = 0x0;
    At<u32>(locC, 0xA4) = 0x0;
    At<u32>(locC, 0xE8) = 0x1;
    At<u64>(locC, 0x5C) = v5;
    At<u64>(locC, 0x64) = v6;
    At<u32>(locC, 0x6C) = 0xFFFFFFFF;
    At<u16>(locC, 0xA0) = 0xFF0F;
    u64 v7 = At<u64>(G_71013C2D30, 0);
    u64 v8 = At<u64>(G_71013C2D30, 0x8);
    At<u64>(locC, 0xEC) = v7;
    At<u64>(locC, 0xF4) = v8;
    At<u64>(locC, 0xFC) = 0x3F800000;
    u32 v9 = At<u32>(G_7101825398, 0);
    At<u32>(locC, 0x104) = v9;
    u32 v10 = At<u32>(G_710182EFB0, 0);
    At<u32>(locC, 0x108) = v10;
    At<u64>(locC, 0x10C) = 0x3F80000000000000;
    Fn_7100D5AA10((locC + 0x0), (u8*)self + 0x8);
    Fn_RenderDrawContext_ApplyStates(a1, (locC + 0x0));
    Fn_710006EA90(a1, 0x7);
}
