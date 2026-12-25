// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
void Fn_710051C178(void*, u64) __asm__("Fn_710051C178");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj364220 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x4C4];
    u32 mUnk4CC;  // 0x4CC
    u32 mUnk4D0;  // 0x4D0
    u8 mPad4D4[0x30];
    u8 mUnk504;  // 0x504
    u8 mPad505[0x33];
    u32 mUnk538;  // 0x538
    u8 mPad53C[0x4];
    u64 mUnk540;  // 0x540
    u32 mUnk548;  // 0x548
    u8 mPad54C[0x10];
    u8 mUnk55C;  // 0x55C
};

void Fn_7100364220(Obj364220* self, u64 a1) __asm__("Fn_7100364220");

// 0x7100364220
void Fn_7100364220(Obj364220* self, u64 a1) {
    Fn_710051C178(self, a1);
    self->mUnk55C = 0x0;
    At<Copy8<16>>(self, 0x4BC) = At<Copy8<16>>(G_71013CFD4C, 0x0);
    u32 v2 = At<u32>(G_71013CFD4C, 0x10);
    self->mUnk4CC = v2;
    u64 v3 = self->mUnk00;
    u32 v4 = At<u32>((void*)v3, 0x18);
    self->mUnk504 = 0x0;
    self->mUnk4D0 = v4;
    u64 v5 = At<u64>((void*)v3, 0x20);
    u64 v6 = At<u64>((void*)v5, 0x38);
    Fn_memcpy((u8*)self + 0x508, v6, 0x30);
    self->mUnk540 = 0x0;
    self->mUnk548 = 0x0;
    self->mUnk538 = 0xFFFFFFFF;
}
