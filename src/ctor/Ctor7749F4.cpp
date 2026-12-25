// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100BEF388[] __asm__("g_7100BEF388");
extern u8 G_71017C8590[] __asm__("g_71017C8590");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_7100774A48(void*) __asm__("Fn_7100774A48");

struct Obj7749F4 {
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
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
};

u64 Fn_71007749F4(Obj7749F4* self, u64 a1) __asm__("Fn_71007749F4");

// 0x71007749F4
u64 Fn_71007749F4(Obj7749F4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_71017C8590;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100BEF388;
    self->mUnk98 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    return Fn_7100774A48(self);
}
