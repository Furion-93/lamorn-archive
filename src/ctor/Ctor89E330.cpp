// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017B9960[] __asm__("g_71017B9960");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");
u64 Fn_QueryOrDefault(void*) __asm__("_Z14QueryOrDefaultPP11QuerySource");

struct Obj89E330 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u64 mUnk38;  // 0x38
};

void Fn_710089E330(Obj89E330* self, u8* a1) __asm__("Fn_710089E330");

// 0x710089E330
void Fn_710089E330(Obj89E330* self, u8* a1) {
    Fn_InitIdHandle(self, 0x15);
    self->mUnk10 = (u64)(u64)a1;
    self->mUnk00 = G_71017B9960;
    self->mUnk18 = 0xFFFFFFFF;
    At<u64>(self, 0x1C) = 0x0;
    At<u64>(self, 0x24) = 0x0;
    At<u64>(self, 0x2C) = 0x0;
    u64 r1 = Fn_QueryOrDefault((u8*)a1 + 0xC8);
    self->mUnk38 = r1;
}
