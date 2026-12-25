// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
extern u8 G_71017FE620[] __asm__("g_71017FE620");
extern u8 G_71017FE690[] __asm__("g_71017FE690");
void Fn_710050D16C(void*, u64) __asm__("Fn_710050D16C");
void Fn_InitWatcher50D1AC(void*, void*) __asm__("_Z17InitWatcher50D1ACP13Watcher50D1ACPv");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj8189E8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    void* mUnk18;  // 0x18
    u8 mPad20[0x20];
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mPad45[0x3];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x30];
    u64 mUnkA8;  // 0xA8
    u32 mUnkB0;  // 0xB0
};

void Fn_71008189E8(Obj8189E8* self, u64 a1) __asm__("Fn_71008189E8");

// 0x71008189E8
void Fn_71008189E8(Obj8189E8* self, u64 a1) {
    Fn_710050D16C(self, a1);
    self->mUnk00 = G_71017FE620;
    self->mUnk18 = G_71017FE690;
    Fn_InitWatcher50D1AC((u8*)self + 0x20, (u8*)self + 0x18);
    self->mUnk40 = 0x0;
    self->mUnk44 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk70 = (u8*)self + 0x50;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    Fn_memcpy((u8*)self + 0x78, G_71013C0168, 0x30);
    At<u64>(self, 0xB4) = 0x0;
    u64 v0 = At<u64>(G_71013CB16C, 0);
    u32 v1 = At<u32>(G_71013CB16C, 0x8);
    At<u64>(self, 0xB9) = 0x0;
    self->mUnkA8 = v0;
    self->mUnkB0 = v1;
}
