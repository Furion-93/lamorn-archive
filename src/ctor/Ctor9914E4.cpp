// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181E370[] __asm__("g_710181E370");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9914E4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_71009914E4(Obj9914E4* self, u64 a1) __asm__("Fn_71009914E4");

// 0x71009914E4
void Fn_71009914E4(Obj9914E4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_710181E370;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk58 = 0xFFFFFFFF;
    asm volatile("" ::: "memory");
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
}
