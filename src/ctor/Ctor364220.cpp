// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

extern u8 G_71013CFD4C[] __asm__("g_71013CFD4C");
void Fn_710051C178(void*, u64) __asm__("Fn_710051C178");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj364220 {
    u64 mUnk00;  // 0x00
    u8 mPad08[0x4C4];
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
    self->mUnk55C = 0;
    At<Copy8<16>>(self, 0x4BC) = At<Copy8<16>>(G_71013CFD4C, 0);
    self->mUnk4CC = At<u32>(G_71013CFD4C, 0x10);
    u64 v3 = self->mUnk00;
    u32 v4 = At<u32>(v3, 0x18);
    self->mUnk504 = 0;
    self->mUnk4D0 = v4;
    RawMemcpy((u8*)self + 0x508, At<u64>(At<u64>(v3, 0x20), 0x38), 0x30);
    self->mUnk540 = 0;
    self->mUnk548 = 0;
    self->mUnk538 = 0xFFFFFFFF;
}
