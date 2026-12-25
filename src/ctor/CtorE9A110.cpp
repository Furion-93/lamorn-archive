// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71017B9388[] __asm__("g_71017B9388");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct ObjE9A110 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x17];
    u8 mUnk30;  // 0x30
    u8 mPad31[0x1B];
    u16 mUnk4C;  // 0x4C
    u8 mPad4E[0x2];
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
};

void Fn_7100E9A110(ObjE9A110* self, u8* a1) __asm__("Fn_7100E9A110");

// 0x7100E9A110
void Fn_7100E9A110(ObjE9A110* self, u8* a1) {
    Fn_InitIdHandle(self, 0x34);
    self->mUnk10 = (u64)(u64)a1;
    self->mUnk00 = G_71017B9388;
    u64 v0 = At<u64>(G_71013C2E70, 0);
    u64 v1 = At<u64>(G_71013C2E70, 0x8);
    u32 v2 = (u32)At<u16>(a1, 0xC);
    u64 v3 = At<u64>(G_71013C2E70, 0x10);
    __builtin_memset((u8*)self + 0x50, 0, 0x10);
    self->mUnk18 = 0x0;
    __builtin_memset((u8*)self + 0x1C, 0, 0x10);
    self->mUnk30 = 0x0;
    At<u64>(self, 0x34) = v0;
    At<u64>(self, 0x3C) = v1;
    At<u64>(self, 0x44) = v3;
    self->mUnk4C = (u16)v2;
    self->mUnk60 = 0x0;
}
