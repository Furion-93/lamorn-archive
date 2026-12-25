// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101782D10[] __asm__("g_7101782D10");
extern u8 G_7101822F10[] __asm__("g_7101822F10") __attribute__((aligned(8)));
extern u8 G_7101822F28[] __asm__("g_7101822F28") __attribute__((aligned(8)));
extern ENGINE_API u8 Got_71018231A0[];  // GOT entry 0x71018231A0
void Fn_7100D9DFC0(void*, void*) __asm__("Fn_7100D9DFC0");
u64 Fn_7100D9E078(void*, void*) __asm__("Fn_7100D9E078");

struct Obj1EBCF4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
};

u64 Init1EBCF4(Obj1EBCF4* self, u8* a1);

// 0x71001EBCF4
u64 Init1EBCF4(Obj1EBCF4* self, u8* a1) {
    u64 v0 = At<u64>(G_7101822F28, 0);
    self->mUnk00 = (u8*)v0 + 0x10;
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    self->mUnk10 = v2;
    self->mUnk18 = v3;
    u64 v4 = At<u64>(G_7101822F10, 0);
    self->mUnk00 = G_7101782D10;
    self->mUnk08 = v1;
    self->mUnk20 = (u8*)v4 + 0x10;
    u64 v5 = At<u64>(a1, 0x28);
    u64 v6 = (u64)Got_71018231A0;
    self->mUnk20 = (u8*)v6 + 0x10;
    self->mUnk28 = v5;
    u32 v7 = At<u32>(a1, 0x30);
    self->mUnk30 = v7;
    Fn_7100D9DFC0((u8*)self + 0x38, (u8*)a1 + 0x38);
    return Fn_7100D9E078((u8*)self + 0x80, (u8*)a1 + 0x80);
}
