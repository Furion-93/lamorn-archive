// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70") __attribute__((aligned(8)));
extern u8 G_71013C2F14[] __asm__("g_71013C2F14");
void Fn_Record6CC158_C1Ev(void*) __asm__("_ZN12Record6CC158C1Ev");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjDC44C4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x60];
    u32 mUnk64;  // 0x64
    u8 mPad68[0x60];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0xF];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0xC4];
    u32 mUnk1C4;  // 0x1C4
    u8 mPad1C8[0x60];
    u32 mUnk228;  // 0x228
    u8 mPad22C[0x60];
    u8 mUnk28C;  // 0x28C
};

void InitDC44C4(ObjDC44C4* self);

// 0x7100DC44C4
void InitDC44C4(ObjDC44C4* self) {
    self->mUnk00 = 0x0;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u64 v2 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk64 = 0x0;
    self->mUnkC8 = 0x0;
    At<u64>(self, 0xCC) = 0x0;
    self->mUnkF8 = v2;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkE8 = v0;
    self->mUnkF0 = v1;
    Fn_Record6CC158_C1Ev((u8*)self + 0x100);
    Fn_memcpy((u8*)self + 0x124, G_71013C2F14, 0x40);
    Fn_memcpy((u8*)self + 0x164, G_71013C0168, 0x30);
    Fn_memcpy((u8*)self + 0x194, G_71013C0168, 0x30);
    self->mUnk1C4 = 0x0;
    self->mUnk228 = 0x0;
    self->mUnk28C = 0x0;
}
