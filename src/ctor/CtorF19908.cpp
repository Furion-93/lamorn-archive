// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71017C1E70[] __asm__("g_71017C1E70");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjF19908 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x14];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
};

void Fn_7100F19908(ObjF19908* self, u64 a1) __asm__("Fn_7100F19908");

// 0x7100F19908
void Fn_7100F19908(ObjF19908* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0xFFFFFFFF;
    self->mUnk00 = G_71017C1E70;
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3CC, 0x8);
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    At<u64>(self, 0x3C) = v0;
    At<u64>(self, 0x44) = v1;
}
