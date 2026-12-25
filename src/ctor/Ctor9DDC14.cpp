// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017C1310[] __asm__("g_71017C1310");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9DDC14 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_71009DDC14(Obj9DDC14* self, u64 a1) __asm__("Fn_71009DDC14");

// 0x71009DDC14
void Fn_71009DDC14(Obj9DDC14* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk58 = 0x0;
    self->mUnk00 = G_71017C1310;
    asm volatile("" ::: "memory");
    At<u64>(self, 0x5C) = 0xFFFFFFFFFFFFFFFF;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
}
