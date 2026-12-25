// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B74B0[] __asm__("g_71017B74B0");
void Fn_InitResourceListA(void*, u64) __asm__("_Z17InitResourceListAP13ResourceListAi");
void Fn_JobBase_C2Eiii(void*, u32, u32, u32) __asm__("_ZN7JobBaseC2Eiii");

struct Obj9BE300 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x32];
    u16 mUnk3A;  // 0x3A
    u8 mPad3C[0xC];
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x24];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    void* mUnk88;  // 0x88
};

void Fn_71009BE300(Obj9BE300* self) __asm__("Fn_71009BE300");

// 0x71009BE300
void Fn_71009BE300(Obj9BE300* self) {
    Fn_JobBase_C2Eiii(self, 0x2, 0x0, 0x0);
    self->mUnk3A = 0x0;
    self->mUnk00 = G_71017B74B0;
    Fn_InitResourceListA((u8*)self + 0x3C, 0x20);
    self->mUnk48 = 0x0;
    self->mUnk4C = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = (u8*)self + 0x58;
}
