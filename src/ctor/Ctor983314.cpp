// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100FC295C[] __asm__("g_7100FC295C");
extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71017D3818[] __asm__("g_71017D3818");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
void Fn_Record6CC158_C1Ev(void*) __asm__("_ZN12Record6CC158C1Ev");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj983314 {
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
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x54];
    u8 mUnkE0;  // 0xE0
};

void Fn_7100983314(Obj983314* self, u64 a1) __asm__("Fn_7100983314");

// 0x7100983314
void Fn_7100983314(Obj983314* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk00 = G_71017D3818;
    asm volatile("" ::: "memory");
    self->mUnk70 = G_7100FC295C;
    self->mUnk78 = 0x0;
    self->mUnk88 = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    Fn_Record6CC158_C1Ev((u8*)self + 0x8C);
    Fn_memcpy((u8*)self + 0xB0, G_71013C0168, 0x30);
    self->mUnkE0 = 0x0;
}
