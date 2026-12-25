// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F940FC[] __asm__("g_7100F940FC");
extern ENGINE_API u8 G_7100F94138[] __asm__("g_7100F94138");
extern u8 G_7100F94384[] __asm__("g_7100F94384");
void Fn_7100F9428C(void*, u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_7100F9428C");

struct ObjF9422C {
    u8 mData[1];
};

void InitF9422C(ObjF9422C* self, u64 a1);

// 0x7100F9422C
void InitF9422C(ObjF9422C* self, u64 a1) {
    alignas(8) u8 loc18[0x8];
    alignas(8) u8 loc10[0x8];
    alignas(8) u8 loc8[0x8];
    alignas(8) u8 loc0[0x8];
    At<void*>(loc18, 0x0) = G_7100F94384;
    At<void*>(loc8, 0x0) = G_7100F940FC;
    At<void*>(loc10, 0x0) = (G_7100F94384 + 0x8);
    At<void*>(loc0, 0x0) = G_7100F94138;
    Fn_7100F9428C(self, a1, (u8*)self + 0x10, 0x0, (loc18 + 0x0), (loc10 + 0x0), (loc8 + 0x0), (loc0 + 0x0));
}
