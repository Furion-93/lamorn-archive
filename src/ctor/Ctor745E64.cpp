// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CC848[] __asm__("g_71017CC848");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj745E64 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mPad44[0xC];
    u8 mUnk50;  // 0x50
    u8 mPad51[0x3];
    u32 mUnk54;  // 0x54
    u8 mPad58[0xC];
    u8 mUnk64;  // 0x64
};

void Fn_7100745E64(Obj745E64* self, u64 a1) __asm__("Fn_7100745E64");

// 0x7100745E64
void Fn_7100745E64(Obj745E64* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CC848;
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk40 = 0xFFFFFFFF;
    self->mUnk50 = 0x0;
    self->mUnk54 = 0xFFFFFFFF;
    self->mUnk64 = 0x0;
}
