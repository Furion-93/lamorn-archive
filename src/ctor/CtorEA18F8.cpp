// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B9BC8[] __asm__("g_71017B9BC8");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct ObjEA18F8 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    void* mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u32 mUnk50;  // 0x50
};

void Fn_7100EA18F8(ObjEA18F8* self, u8* a1) __asm__("Fn_7100EA18F8");

// 0x7100EA18F8
void Fn_7100EA18F8(ObjEA18F8* self, u8* a1) {
    Fn_InitIdHandle(self, 0xE);
    self->mUnk10 = a1;
    self->mUnk18 = 0x0;
    self->mUnk00 = G_71017B9BC8;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    u64 r1 = Fn_QueryOrDefault((u8*)a1 + 0x50);
    self->mUnk40 = r1;
    self->mUnk48 = 0x0;
    self->mUnk4C = 0x0;
    self->mUnk50 = 0x0;
}
