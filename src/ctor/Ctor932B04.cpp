// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71007B849C[] __asm__("g_71007B849C");
extern u8 G_71017CEE70[] __asm__("g_71017CEE70");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_RangeDesc_C2Eiiiff(void*, u32, u32, u32, f32, f32) __asm__("_ZN9RangeDescC2Eiiiff");

struct Obj932B04 {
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
    u8 mPad88[0x18];
    u8 mUnkA0;  // 0xA0
    u8 mPadA1[0x7];
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
};

void Fn_7100932B04(Obj932B04* self, u64 a1) __asm__("Fn_7100932B04");

// 0x7100932B04
void Fn_7100932B04(Obj932B04* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CEE70;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71007B849C;
    self->mUnk80 = 0x0;
    self->mUnk78 = 0x0;
    Fn_RangeDesc_C2Eiiiff((u8*)self + 0x88, 0x0, 0x1, 0x0, 0.0f, 1.0f);
    self->mUnkA0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
}
