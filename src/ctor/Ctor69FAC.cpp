// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013D0A2C[] __asm__("g_71013D0A2C");
void Fn_710006A094(void*) __asm__("Fn_710006A094");
void Fn_710057D14C(void*) __asm__("Fn_710057D14C");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj69FAC {
    u8 mPad0[0x910];
    u64 mUnk910;  // 0x910
    u64 mUnk918;  // 0x918
    u8 mUnk920;  // 0x920
    u8 mPad921[0x7];
    u64 mUnk928;  // 0x928
    u8 mPad930[0x368];
    u64 mUnkC98;  // 0xC98
    u64 mUnkCA0;  // 0xCA0
    u64 mUnkCA8;  // 0xCA8
    u64 mUnkCB0;  // 0xCB0
    u64 mUnkCB8;  // 0xCB8
    u64 mUnkCC0;  // 0xCC0
    u64 mUnkCC8;  // 0xCC8
    u64 mUnkCD0;  // 0xCD0
    u64 mUnkCD8;  // 0xCD8
    u64 mUnkCE0;  // 0xCE0
    u64 mUnkCE8;  // 0xCE8
    u64 mUnkCF0;  // 0xCF0
    u8 mUnkCF8;  // 0xCF8
    u8 mPadCF9[0x127];
    u8 mUnkE20;  // 0xE20
    u8 mPadE21[0x1F];
    u8 mUnkE40;  // 0xE40
};

void Fn_7100069FAC(Obj69FAC* self) __asm__("Fn_7100069FAC");

// 0x7100069FAC
void Fn_7100069FAC(Obj69FAC* self) {
    Fn_710057D14C(self);
    self->mUnk928 = 0x0;
    self->mUnk910 = 0x0;
    self->mUnk918 = 0x0;
    self->mUnk920 = 0x0;
    Fn_710006A094((u8*)self + 0x930);
    self->mUnkCA8 = 0x0;
    At<f32>(self, 0xCB0) = 1.0f;
    At<f32>(self, 0xCB4) = 0.0f;
    At<f32>(self, 0xCB8) = 0.0f;
    At<f32>(self, 0xCBC) = 65535.0f;
    u64 v0 = At<u64>(G_71013D0A2C, 0);
    u64 v1 = At<u64>(G_71013D0A2C, 0x8);
    self->mUnkCA0 = 0x0;
    self->mUnkC98 = 0x0;
    self->mUnkCC0 = 0x0;
    self->mUnkCC8 = 0x0;
    self->mUnkCD0 = 0x0;
    self->mUnkCD8 = v0;
    self->mUnkCE0 = v1;
    self->mUnkCF0 = v1;
    self->mUnkCE8 = v0;
    self->mUnkCF8 = 0x0;
    Fn_memset((u8*)self + 0xCFC, 0x0, 0x100);
    self->mUnkE20 = 0x0;
    At<f32>(self, 0xDFC) = 1.0f;
    At<f32>(self, 0xE00) = 1.0f;
    self->mUnkE40 = 0x0;
    At<u64>(self, 0xE48) = 0x0;
    At<u64>(self, 0xE4D) = 0x0;
}
