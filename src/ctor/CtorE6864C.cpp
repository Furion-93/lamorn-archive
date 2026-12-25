// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B50D0[] __asm__("g_71017B50D0");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
void Fn_7100E686B8(void*, u64, u64, u64, u64) __asm__("Fn_7100E686B8");

struct ObjE6864C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

void Fn_7100E6864C(ObjE6864C* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_7100E6864C");

// 0x7100E6864C
void Fn_7100E6864C(ObjE6864C* self, u64 a1, u8* a2, u64 a3) {
    alignas(8) u8 loc8[0x28];
    self->mUnk00 = G_71017B50D0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    Fn_710036D114((loc8 + 0x0), a1);
    u64 v0 = At<u64>(a2, 0x14);
    u64 v1 = At<u64>(a2, 0x1C);
    Fn_7100E686B8(self, a1, v0, v1, a3);
}
