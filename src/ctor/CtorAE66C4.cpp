// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71013CE3CC[] __asm__("g_71013CE3CC");
extern u8 G_71017CD270[] __asm__("g_71017CD270");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjAE66C4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u32 mUnk38;  // 0x38
};

void Fn_7100AE66C4(ObjAE66C4* self, u64 a1) __asm__("Fn_7100AE66C4");

// 0x7100AE66C4
void Fn_7100AE66C4(ObjAE66C4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CD270;
    u64 v0 = At<u64>(G_71013CE3CC, 0);
    u64 v1 = At<u64>(G_71013CE3CC, 0x8);
    self->mUnk38 = 0xFFFFFFFF;
    At<u64>(self, 0x44) = v1;
    At<u64>(self, 0x3C) = v0;
    At<u64>(self, 0x4C) = 0x3F80000000000000;
}
