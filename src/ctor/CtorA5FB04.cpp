// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100661CA8[] __asm__("g_7100661CA8");
extern u8 G_71017D4178[] __asm__("g_71017D4178");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA5FB04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
};

void Fn_7100A5FB04(ObjA5FB04* self, u64 a1) __asm__("Fn_7100A5FB04");

// 0x7100A5FB04
void Fn_7100A5FB04(ObjA5FB04* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk88 = 0x0;
    self->mUnk00 = G_71017D4178;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk90 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100661CA8;
    At<u64>(self, 0x78) = 0x0;
    At<u64>(self, 0x7E) = 0x0;
}
