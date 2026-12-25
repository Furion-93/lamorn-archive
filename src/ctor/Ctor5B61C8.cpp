// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");

struct Obj5B61C8 {
    u8 mData[1];
};

void Init5B61C8(Obj5B61C8* self, u32 a1, u8* a2);

// 0x71005B61C8
void Init5B61C8(Obj5B61C8* self, u32 a1, u8* a2) {
    u64 r0 = Fn__ZnamPKcPv(0x48, G_71013B3A56, 0x0);
    At<u64>((void*)r0, 0x0) = 0x0;
    At<u64>((void*)r0, 0x8) = 0x0;
    At<void*>((void*)r0, 0x10) = self;
    At<u32>((void*)r0, 0x18) = (u32)a1;
    u32 v0 = At<u32>(a2, 0x0);
    At<u32>((void*)r0, 0x1C) = v0;
    u64 v1 = At<u64>(a2, 0x8);
    At<u64>((void*)r0, 0x24) = v1;
    u64 v2 = At<u64>(a2, 0x10);
    At<u64>((void*)r0, 0x2C) = v2;
    u64 v3 = At<u64>(a2, 0x18);
    At<u64>((void*)r0, 0x34) = v3;
    At<u64>(a2, 0x18) = 0x0;
    At<void*>(a2, 0x8) = G_71013BF994;
    At<u64>(a2, 0x10) = 0x0;
    u64 v4 = At<u64>(a2, 0x20);
    At<u64>((void*)r0, 0x3C) = v4;
}
