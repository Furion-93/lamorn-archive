// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100F2F818[] __asm__("g_7100F2F818");
extern u8 G_71017C42A8[] __asm__("g_71017C42A8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_IdCallbackArray5F59D8_Reserve(void*, u64) __asm__("_ZN21IdCallbackArray5F59D87ReserveEm");
void Fn_ObjF2FFE8_C2Ev(void*) __asm__("_ZN9ObjF2FFE8C2Ev");

struct ObjF2F7B8 {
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
    u64 mUnk88;  // 0x88
    u8 mPad90[0x110];
    u64 mUnk1A0;  // 0x1A0
    u64 mUnk1A8;  // 0x1A8
    u32 mUnk1B0;  // 0x1B0
};

u64 Fn_7100F2F7B8(ObjF2F7B8* self, u64 a1) __asm__("Fn_7100F2F7B8");

// 0x7100F2F7B8
u64 Fn_7100F2F7B8(ObjF2F7B8* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017C42A8;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_7100F2F818;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    Fn_ObjF2FFE8_C2Ev((u8*)self + 0x90);
    self->mUnk1B0 = 0x0;
    self->mUnk1A0 = 0x0;
    self->mUnk1A8 = 0x0;
    return Fn_IdCallbackArray5F59D8_Reserve((u8*)self + 0x1A0, 0x4);
}
