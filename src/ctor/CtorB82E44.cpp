// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern const u64 G_71013C2D38 __asm__("g_71013C2D38");
extern u8 G_7101825398[] __asm__("g_7101825398");
extern ENGINE_API u8 G_710182EFA0[] __asm__("g_710182EFA0");
void Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");

struct ObjB82E44 {
    u8 mData[1];
};

void Fn_7100B82E44(ObjB82E44* self, u64 a1, u64 a2) __asm__("Fn_7100B82E44");

// 0x7100B82E44
void Fn_7100B82E44(ObjB82E44* self, u64 a1, u64 a2) {
    alignas(4) u8 locC[0x114];
    At<u8>(locC, 0x34) = 0x0;
    u64 v0 = At<u64>(G_71013C2D30, 0);
    u64 v1 = G_71013C2D38;
    At<u16>(locC, 0x4) = 0x2;
    At<u16>(locC, 0x35) = 0xFFFF;
    At<u16>(locC, 0xA0) = 0xFF0F;
    At<u64>(locC, 0x14) = 0x0;
    At<u64>(locC, 0x1C) = 0x0;
    At<u64>(locC, 0xF4) = v1;
    At<u64>(locC, 0xEC) = v0;
    At<u64>(locC, 0xFC) = 0x3F800000;
    u32 v2 = At<u32>(G_7101825398, 0);
    At<u8>(locC, 0x37) = 0x0;
    At<u32>(locC, 0xA4) = 0x0;
    At<u32>(locC, 0xE8) = 0x1;
    At<u32>(locC, 0x8) = 0x1;
    At<u32>(locC, 0xC) = (u32)a1;
    At<u32>(locC, 0x10) = (u32)a2;
    At<u32>(locC, 0x104) = v2;
    u32 v3 = At<u32>(G_710182EFA0, 0x10);
    At<u32>(locC, 0x108) = v3;
    At<u64>(locC, 0x24) = 0x0;
    At<u64>(locC, 0x2C) = 0x0;
    At<u64>(locC, 0x10C) = 0x3F80000000000000;
    At<u64>(locC, 0x40) = 0x0;
    u64 v4 = At<u64>(G_710182EFA0, 0);
    u64 v5 = At<u64>(G_710182EFA0, 0x8);
    At<u64>(locC, 0x48) = 0x1;
    At<u32>(locC, 0x58) = 0x0;
    At<u64>(locC, 0x5C) = v4;
    At<u64>(locC, 0x64) = v5;
    At<u32>(locC, 0x0) = 0x9;
    At<u64>(locC, 0x50) = 0x100000000;
    At<u32>(locC, 0x6C) = 0xFFFFFFFF;
    At<u32>(locC, 0x38) = 0xFFFFFFFF;
    At<u32>(locC, 0x3C) = 0x1;
    Fn_RenderDrawContext_ApplyStates(self, (locC + 0x0));
}
