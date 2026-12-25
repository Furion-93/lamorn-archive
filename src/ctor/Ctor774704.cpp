// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101812F28[] __asm__("g_7101812F28");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj774704 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u32 mUnk50;  // 0x50
    u8 mPad54[0x4];
    u8 mUnk58;  // 0x58
    u8 mPad59[0xF];
    u8 mUnk68;  // 0x68
};

void Fn_7100774704(Obj774704* self, u64 a1) __asm__("Fn_7100774704");

// 0x7100774704
void Fn_7100774704(Obj774704* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101812F28;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk48 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk50 = 0xFFFFFFFF;
    self->mUnk58 = 0x0;
    self->mUnk68 = 0x0;
}
