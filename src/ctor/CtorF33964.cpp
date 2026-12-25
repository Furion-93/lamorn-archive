// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F339C4[] __asm__("g_7100F339C4");
extern u8 G_71017C4660[] __asm__("g_71017C4660");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF33964 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u32 mUnk98;  // 0x98
};

void Fn_7100F33964(ObjF33964* self, u64 a1) __asm__("Fn_7100F33964");

// 0x7100F33964
void Fn_7100F33964(ObjF33964* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C4660;
    self->mUnk78 = 0x0;
    self->mUnk70 = G_7100F339C4;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk98 = 0x1;
    At<u64>(self, 0x9C) = 0x3F800000;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
}
