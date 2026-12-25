// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101816520[] __asm__("g_7101816520");
void Fn_7100554B5C(void*, u64) __asm__("Fn_7100554B5C");
void Fn_PtrRing12_Reserve(void*, u64) __asm__("_ZN9PtrRing127ReserveEm");

struct Obj9C3C8C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0xC];
    u8 mUnk30;  // 0x30
    u8 mPad31[0xF];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u8 mPad68[0x4];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u8 mUnk70;  // 0x70
};

void Fn_71009C3C8C(Obj9C3C8C* self, u64 a1) __asm__("Fn_71009C3C8C");

// 0x71009C3C8C
void Fn_71009C3C8C(Obj9C3C8C* self, u64 a1) {
    Fn_7100554B5C(self, a1);
    self->mUnk00 = G_7101816520;
    self->mUnk18 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk20 = 0xFFFFFFFF;
    self->mUnk30 = 0x0;
    At<u64>(self, 0x34) = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    Fn_PtrRing12_Reserve((u8*)self + 0x40, 0x3C);
    self->mUnk6C = 0x0;
    self->mUnk70 = 0x0;
}
