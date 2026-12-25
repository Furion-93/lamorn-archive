// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_710179FB90[] __asm__("g_710179FB90");
extern ENGINE_API u8 G_710179FBD0[] __asm__("g_710179FBD0");
u64 Fn_7100091E70(void*, void*, void*, u64, void*, u64, u64, u64, u64) __asm__("Fn_7100091E70");

struct Obj522250 {
    u8 mData[1];
};

u64 Fn_7100522250(Obj522250* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) __asm__("Fn_7100522250");

// 0x7100522250
u64 Fn_7100522250(Obj522250* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(8) u8 loc0[0x8];
    alignas(8) u8 loc8[0x58];
    At<u64>(loc8, 0x24) = 0xFFFFFFFFFFFFFFFF;
    At<void*>(loc8, 0x8) = G_710179FBD0;
    At<u64>(loc8, 0x10) = 0xFFFFFFFFFFFFFFFF;
    u32 v0 = At<u32>(G_71013CB294, 0);
    At<u32>(loc8, 0x3C) = 0x0;
    At<u8>(loc8, 0x40) = 0x0;
    At<u32>(loc8, 0x18) = v0;
    At<u32>(loc8, 0x1C) = v0;
    At<u32>(loc8, 0x20) = v0;
    u64 v1 = At<u64>(a1, 0x0);
    u64 v2 = At<u64>(a1, 0x8);
    At<u64>(loc8, 0x2C) = v1;
    At<u64>(loc8, 0x34) = v2;
    At<u64>(loc0, 0x0) = a5;
    At<void*>(loc8, 0x0) = G_710179FB90;
    return Fn_7100091E70(self, (loc8 + 0x8), G_71013C0168, a2, (loc8 + 0x0), 0xFFFFFFFF, a3, a4, (u64)At<u64>(loc0, 0x0));
}
