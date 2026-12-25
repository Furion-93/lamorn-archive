// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181E550[] __asm__("g_710181E550");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9F3794 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mPad58[0x18];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u32 mUnk78;  // 0x78
    u8 mUnk7C;  // 0x7C
    u8 mPad7D[0x3];
    u32 mUnk80;  // 0x80
    u8 mPad84[0xC4];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
};

void Fn_71009F3794(Obj9F3794* self, u64 a1) __asm__("Fn_71009F3794");

// 0x71009F3794
void Fn_71009F3794(Obj9F3794* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk70 = 0x0;
    self->mUnk00 = G_710181E550;
    self->mUnk78 = 0x0;
    self->mUnk7C = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk158 = (u8*)self + 0x88;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
}
