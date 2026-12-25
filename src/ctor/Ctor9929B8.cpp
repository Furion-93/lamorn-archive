// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710181EF40[] __asm__("g_710181EF40");
void Fn_7100226710(void*) __asm__("Fn_7100226710");
void Fn_Ranges93E0C0_Init(void*) __asm__("_ZN12Ranges93E0C04InitEv");

struct Obj9929B8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u8 mPad78[0xC0];
    u64 mUnk138;  // 0x138
};

void Fn_71009929B8(Obj9929B8* self) __asm__("Fn_71009929B8");

// 0x71009929B8
void Fn_71009929B8(Obj9929B8* self) {
    self->mUnk00 = G_710181EF40;
    Fn_7100226710((u8*)self + 0x8);
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    Fn_Ranges93E0C0_Init((u8*)self + 0x78);
    At<u32>(self, 0x147) = 0x0;
    self->mUnk138 = 0x41A00000;
    At<u64>(self, 0x140) = 0x3DCCCCCD;
    At<u16>(self, 0x14B) = 0x1;
}
