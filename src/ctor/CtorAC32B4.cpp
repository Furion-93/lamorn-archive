// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CDC90[] __asm__("g_71017CDC90");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAC32B4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x1C];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
};

void Fn_7100AC32B4(ObjAC32B4* self, u64 a1) __asm__("Fn_7100AC32B4");

// 0x7100AC32B4
void Fn_7100AC32B4(ObjAC32B4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk58 = 0x0;
    self->mUnk00 = G_71017CDC90;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = 0x0;
}
