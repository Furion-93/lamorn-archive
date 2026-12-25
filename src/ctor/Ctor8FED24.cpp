// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181F8C8[] __asm__("g_710181F8C8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_71008FEDDC(void*, void*) __asm__("Fn_71008FEDDC");
void Fn_71008FEE14(void*, void*) __asm__("Fn_71008FEE14");
void Fn_Init8FEDC8_C1Ej(void*, u64) __asm__("_ZN10Init8FEDC8C1Ej");

struct Obj8FED24 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x204];
    u32 mUnk24C;  // 0x24C
    u8 mPad250[0x8];
    u64 mUnk258;  // 0x258
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u8 mPad278[0x110];
    u64 mUnk388;  // 0x388
    u64 mUnk390;  // 0x390
    u64 mUnk398;  // 0x398
    u64 mUnk3A0;  // 0x3A0
    u32 mUnk3A8;  // 0x3A8
    u8 mPad3AC[0x30];
    u8 mUnk3DC;  // 0x3DC
};

void Fn_71008FED24(Obj8FED24* self, u64 a1) __asm__("Fn_71008FED24");

// 0x71008FED24
void Fn_71008FED24(Obj8FED24* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181F8C8;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    Fn_71008FEE14((u8*)self + 0x48, self);
    u64 v0 = self->mUnk30;
    asm volatile("" ::: "memory");
    self->mUnk270 = 0x0;
    self->mUnk268 = 0x0;
    self->mUnk260 = 0x0;
    self->mUnk258 = 0x0;
    Fn_71008FEDDC((u8*)self + 0x278, (u8*)v0 + 0x358);
    u64 v1 = self->mUnk30;
    Fn_71008FEDDC((u8*)self + 0x2D0, (u8*)v1 + 0x398);
    u32 v2 = self->mUnk24C;
    Fn_Init8FEDC8_C1Ej((u8*)self + 0x328, (u64)v2);
    u32 v3 = self->mUnk24C;
    Fn_Init8FEDC8_C1Ej((u8*)self + 0x358, (u64)v3);
    self->mUnk388 = 0x0;
    self->mUnk390 = 0x1;
    self->mUnk398 = 0x100000000;
    self->mUnk3A0 = 0x0;
    self->mUnk3A8 = 0x1;
    self->mUnk3DC = 0x0;
}
