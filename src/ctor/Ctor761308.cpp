// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101792010[] __asm__("g_7101792010");
void Fn_InitCountedBuffer(void*, u64, u64, u32) __asm__("_Z17InitCountedBufferP19CountedBufferHeaderjjj");

struct Obj761308 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x10];
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mUnk3C;  // 0x3C
};

void Init761308(Obj761308* self, u8* a1, u8* a2, u8* a3, u8* a4, u32 a5) __asm__("_Z10Init761308P9Obj761308PhS1_S1_S1_m");

// 0x7100761308
void Init761308(Obj761308* self, u8* a1, u8* a2, u8* a3, u8* a4, u32 a5) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a3, 0x0);
    u64 v2 = At<u64>(a4, 0x0);
    Fn_InitCountedBuffer(self, 0x8, 0x12A, 0x0);
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = v2;
    self->mUnk00 = G_7101792010;
    u64 v3 = At<u64>(a2, 0x0);
    u32 v4 = At<u32>(a2, 0x8);
    self->mUnk3C = (u8)(u32)a5;
    self->mUnk38 = v4;
    self->mUnk30 = v3;
}
