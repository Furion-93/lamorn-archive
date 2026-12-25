// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100F37CDC[] __asm__("g_7100F37CDC");
extern u8 G_71017C4EB0[] __asm__("g_71017C4EB0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF37C8C {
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
    u8 mPad84[0x4];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u8 mUnkC0;  // 0xC0
};

void Fn_7100F37C8C(ObjF37C8C* self, u64 a1) __asm__("Fn_7100F37C8C");

// 0x7100F37C8C
void Fn_7100F37C8C(ObjF37C8C* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_71017C4EB0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk88 = 0x0;
    self->mUnkC0 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F37CDC;
    self->mUnk78 = 0x0;
}
