// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_71017B8D58[] __asm__("g_71017B8D58");  // "8AP"
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct ObjA7B950 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u8 mPad48[0x4];
    u8 mUnk4C;  // 0x4C
    u8 mPad4D[0x3];
    u64 mUnk50;  // 0x50
    u32 mUnk58;  // 0x58
};

void Fn_7100A7B950(ObjA7B950* self, u64 a1) __asm__("Fn_7100A7B950");

// 0x7100A7B950
void Fn_7100A7B950(ObjA7B950* self, u64 a1) {
    Fn_InitIdHandle(self, 0x2E);
    self->mUnk20 = 0x3F80000000000000;
    self->mUnk00 = G_71017B8D58;
    self->mUnk10 = a1;
    self->mUnk18 = 0xFFFFFFFF;
    self->mUnk28 = 0x0;
    self->mUnk30 = 0x3F80000000000000;
    self->mUnk38 = 0xBF800000;
    self->mUnk40 = 0x0;
    self->mUnk4C = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    At<u64>(self, 0x5C) = 0x3F860A92;
    At<u64>(self, 0x64) = 0x0;
}
