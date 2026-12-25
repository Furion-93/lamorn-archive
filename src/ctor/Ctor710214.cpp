// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CC358[] __asm__("g_71017CC358");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj710214 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x30];
    u64 mUnk78;  // 0x78
    u32 mUnk80;  // 0x80
    u8 mUnk84;  // 0x84
};

void Fn_7100710214(Obj710214* self, u64 a1) __asm__("Fn_7100710214");

// 0x7100710214
void Fn_7100710214(Obj710214* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CC358;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk78 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk84 = 0x0;
    self->mUnk80 = 0xFFFFFFFF;
}
