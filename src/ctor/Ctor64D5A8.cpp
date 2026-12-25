// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D63C0[] __asm__("g_71017D63C0");
void Fn_710064D628(void*) __asm__("Fn_710064D628");
void Fn_710064D634(void*) __asm__("Fn_710064D634");

struct Obj64D5A8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xA8];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u32 mUnkE8;  // 0xE8
    u8 mUnkEC;  // 0xEC
};

void Fn_710064D5A8(Obj64D5A8* self) __asm__("Fn_710064D5A8");

// 0x710064D5A8
void Fn_710064D5A8(Obj64D5A8* self) {
    self->mUnk00 = G_71017D63C0;
    Fn_710064D634((u8*)self + 0x8);
    Fn_710064D634((u8*)self + 0x50);
    Fn_710064D628((u8*)self + 0x98);
    Fn_710064D628((u8*)self + 0xA0);
    Fn_710064D628((u8*)self + 0xA8);
    At<u32>(self, 0xED) = 0x0;
    self->mUnkD0 = 0x3F80000000000000;
    self->mUnkD8 = 0x40000000;
    self->mUnkE0 = 0x42B400003F800000;
    self->mUnkE8 = 0x41200000;
    self->mUnkC0 = 0x0;
    self->mUnkEC = 0x1;
    self->mUnkC8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
}
