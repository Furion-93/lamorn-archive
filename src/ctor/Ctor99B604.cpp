// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100298A38[] __asm__("g_7100298A38");
extern u8 G_71017C07E8[] __asm__("g_71017C07E8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj99B604 {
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
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
    u8 mPad85[0x3];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    void* mUnkE0;  // 0xE0
    u8 mUnkE8;  // 0xE8
};

void Fn_710099B604(Obj99B604* self, u64 a1) __asm__("Fn_710099B604");

// 0x710099B604
void Fn_710099B604(Obj99B604* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_71017C07E8;
    self->mUnk70 = G_7100298A38;
    self->mUnk78 = 0x0;
    self->mUnk84 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnkE0 = (u8*)self + 0x8C;
    asm volatile("" ::: "memory");
    self->mUnkE8 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnkD0 = 0x0;
    self->mUnkD8 = 0x0;
}
