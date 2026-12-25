// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017CB848[] __asm__("g_71017CB848");
void Fn_memset(void*, int, u64) __asm__("memset");

struct Obj660168 {
    void* mUnk00;  // 0x00
    u8 mPad8[0xA0];
    void* mUnkA8;  // 0xA8
    u8 mPadB0[0x30];
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    void* mUnkF0;  // 0xF0
    u8 mPadF8[0x8];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u8 mPad114[0x10];
    u32 mUnk124;  // 0x124
    u8 mUnk128;  // 0x128
};

void Fn_7100660168(Obj660168* self) __asm__("Fn_7100660168");

// 0x7100660168
void Fn_7100660168(Obj660168* self) {
    self->mUnk00 = G_71017CB848;
    u8* early1 = (u8*)self + 0x14;
    Fn_memset((u8*)self + 0x8, 0x0, 0xF8);
    self->mUnkA8 = early1;
    self->mUnkF0 = (u8*)self + 0xBC;
    At<f32>(self, 0x114) = 10.0f;
    At<f32>(self, 0x118) = 100.0f;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = 0x0;
    At<f32>(self, 0x11C) = 0.5f;
    At<f32>(self, 0x120) = 100.0f;
    self->mUnk110 = 0x0;
    self->mUnk124 = 0x10101;
    self->mUnk128 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnk108 = 0x0;
}
