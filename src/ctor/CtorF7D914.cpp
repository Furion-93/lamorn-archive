// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F7DA6C[] __asm__("g_7100F7DA6C");
extern ENGINE_API u8 G_7100F7DAA8[] __asm__("g_7100F7DAA8");
extern u8 G_7100F7DB48[] __asm__("g_7100F7DB48");
void Fn_7100F7D974(void*, u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_7100F7D974");

struct ObjF7D914 {
    u8 mData[1];
};

void Fn_7100F7D914(ObjF7D914* self, u64 a1) __asm__("Fn_7100F7D914");

// 0x7100F7D914
void Fn_7100F7D914(ObjF7D914* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    At<void*>(loc18, 0x0) = G_7100F7DB48;
    At<void*>(loc8, 0x0) = G_7100F7DA6C;
    At<void*>(loc10, 0x0) = (G_7100F7DB48 + 0x8);
    At<void*>(loc0, 0x0) = G_7100F7DAA8;
    Fn_7100F7D974(self, a1, (u8*)self + 0x10, 0x0, (loc18 + 0x0), (loc10 + 0x0), (loc8 + 0x0), (loc0 + 0x0));
}
