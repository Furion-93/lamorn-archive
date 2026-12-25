// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101786E58[] __asm__("g_7101786E58");
extern u8 G_7101786E98[] __asm__("g_7101786E98");
u64 Fn_FixedGainDD0440_Update(void*) __asm__("_ZN15FixedGainDD04406UpdateEv");

struct ObjDD040C {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x6];
    void* mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

u64 Fn_7100DD040C(ObjDD040C* self, u8* a1) __asm__("Fn_7100DD040C");

// 0x7100DD040C
u64 Fn_7100DD040C(ObjDD040C* self, u8* a1) {
    self->mUnk08 = 0x800;
    self->mUnk00 = G_7101786E58;
    self->mUnk10 = G_7101786E98;
    u32 v0 = At<u32>(a1, 0x8);
    u32 v1 = (u32)At<u8>(a1, 0xC);
    self->mUnk1C = (u8)v1;
    self->mUnk18 = v0;
    return Fn_FixedGainDD0440_Update(self);
}
