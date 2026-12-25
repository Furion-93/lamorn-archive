// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100F2E2E0[] __asm__("g_7100F2E2E0");
extern u8 G_71017C40A0[] __asm__("g_71017C40A0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjA449D4 {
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
    u8 mPad84[0x84];
    void* mUnk108;  // 0x108
    void* mUnk110;  // 0x110
    u64 mUnk118;  // 0x118
};

void Fn_7100A449D4(ObjA449D4* self, u64 a1) __asm__("Fn_7100A449D4");

// 0x7100A449D4
void Fn_7100A449D4(ObjA449D4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_71017C40A0;
    self->mUnk70 = G_7100F2E2E0;
    self->mUnk78 = 0x0;
    self->mUnk118 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk108 = (u8*)self + 0x84;
    self->mUnk110 = (u8*)self + 0x84;
}
