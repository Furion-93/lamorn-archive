// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
extern u8 G_71013CB2A4[] __asm__("g_71013CB2A4");
void Fn_71008183F4(void*, u64, void*) __asm__("Fn_71008183F4");
void Fn_7100A64974(void*, u64, void*) __asm__("Fn_7100A64974");
void Fn_Record5F88A0_C1Ev(void*) __asm__("_ZN12Record5F88A0C1Ev");

struct ObjA648E8 {
    u8 mData[1];
};

void Fn_7100A648E8(ObjA648E8* self, u64 a1) __asm__("Fn_7100A648E8");

// 0x7100A648E8
void Fn_7100A648E8(ObjA648E8* self, u64 a1) {
    alignas(8) u8 loc8[0x58];
    At<u32>(loc8, 0x0) = 0xD;
    At<void*>(loc8, 0x8) = G_71013CB294;
    Fn_Record5F88A0_C1Ev((loc8 + 0x10));
    Fn_71008183F4(self, a1, (loc8 + 0x0));
    u64 v0 = At<u64>(G_71013CB294, 0);
    u64 v1 = At<u64>(G_71013CB294, 0x8);
    At<u32>(loc8, 0x0) = 0xFFFFFFFE;
    u32 v2 = At<u32>(G_71013CB2A4, 0);
    At<u64>(loc8, 0x4) = v0;
    At<u64>(loc8, 0xC) = v1;
    At<u32>(loc8, 0x14) = v2;
    Fn_7100A64974(self, a1, (loc8 + 0x0));
}
