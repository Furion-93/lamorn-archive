// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101825350[] __asm__("g_7101825350") __attribute__((aligned(8)));
extern u8 G_7101825360[] __asm__("g_7101825360") __attribute__((aligned(8)));
u64 Fn_7100942020() __asm__("Fn_7100942020");
u64 Fn_710094202C(void*, u64, u64) __asm__("Fn_710094202C");
u64 Fn_AllocGraphicsMemory(u64, void*) __asm__("_Z19AllocGraphicsMemorymP14GraphicsMemory");

struct Obj941FB8 {
    u8 mData[1];
};

u64 Init941FB8(Obj941FB8* self);

// 0x7100941FB8
u64 Init941FB8(Obj941FB8* self) {
    u64 r0 = Fn_7100942020();
    u64 r1 = Fn_AllocGraphicsMemory(r0, (G_7101825350 + 0x8));
    At<u64>(G_7101825350, 0) = r1;
    u64 t0 = (u64)(r1 + 0xFFFFFull);
    u64 t1 = (u64)(t0 & 0xFFFFFFFFFFF00000ull);
    u64 v0 = At<u64>(G_7101825350, 0x8);
    u64 t2 = (u64)(r1 + v0);
    u64 t3 = (u64)(t2 & 0xFFFFFFFFFFF00000ull);
    u64 m0;
    if (t1 > t3) {
        m0 = r1;
    } else {
        u64 t4 = (u64)(t3 - t1);
        u64 r2 = Fn_710094202C(G_7101825360, t1, t4);
        At<u32>(G_7101825360, 0x20) = 0x0;
        m0 = r2;
    }
    return m0;
}
