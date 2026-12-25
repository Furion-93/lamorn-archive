// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100F3E5D4[] __asm__("g_7100F3E5D4");
extern u8 G_71017C5930[] __asm__("g_71017C5930");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_7101131650(void*, void*) __asm__("Fn_7101131650");

struct ObjF3E570 {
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
    u8 mUnk80;  // 0x80
    u8 mPad81[0x7];
    u64 mUnk88;  // 0x88
    u32 mUnk90;  // 0x90
    u8 mUnk94;  // 0x94
};

u64 Fn_7100F3E570(ObjF3E570* self, u64 a1) __asm__("Fn_7100F3E570");

// 0x7100F3E570
u64 Fn_7100F3E570(ObjF3E570* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk88 = 0x0;
    self->mUnk00 = G_71017C5930;
    self->mUnk70 = G_7100F3E5D4;
    self->mUnk78 = 0x0;
    self->mUnk90 = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    u64 v0 = self->mUnk30;
    self->mUnk94 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    return Fn_7101131650((u8*)self + 0x80, (u8*)v0 + 0x8);
}
