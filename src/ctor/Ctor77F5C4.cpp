// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100BF13F8[] __asm__("g_7100BF13F8");
extern u8 G_71017C9120[] __asm__("g_71017C9120");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_710046DA50(void*) __asm__("Fn_710046DA50");
u64 Fn_710077F630(void*, u64) __asm__("Fn_710077F630");

struct Obj77F5C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x18];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
};

u64 Fn_710077F5C4(Obj77F5C4* self, u64 a1) __asm__("Fn_710077F5C4");

// 0x710077F5C4
u64 Fn_710077F5C4(Obj77F5C4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C9120;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100BF13F8;
    self->mUnk78 = 0x0;
    Fn_710046DA50((u8*)self + 0x80);
    self->mUnkC0 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    return Fn_710077F630((u8*)self + 0xC4, v0);
}
