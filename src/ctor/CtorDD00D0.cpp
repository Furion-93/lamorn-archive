// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101786DF0[] __asm__("g_7101786DF0");
extern u8 G_7101786E30[] __asm__("g_7101786E30");
u64 Fn_7100DD010C(void*, void*, f32, f32) __asm__("Fn_7100DD010C");

struct ObjDD00D0 {
    void* mUnk00;  // 0x00
    u16 mUnk08;  // 0x08
    u8 mPadA[0x6];
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x14];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x8];
    u64 mUnk50;  // 0x50
};

u64 Fn_7100DD00D0(ObjDD00D0* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100DD00D0");

// 0x7100DD00D0
u64 Fn_7100DD00D0(ObjDD00D0* self, u8* a1, f32 f0, f32 f1) {
    self->mUnk08 = 0x700;
    self->mUnk00 = G_7101786DF0;
    self->mUnk10 = G_7101786E30;
    u64 v0 = At<u64>(a1, 0x8);
    u32 v1 = At<u32>(a1, 0x10);
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk20 = v1;
    self->mUnk50 = 0x0;
    self->mUnk18 = v0;
    return Fn_7100DD010C(self, a1, f0, f1);
}
