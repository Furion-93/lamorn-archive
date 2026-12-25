// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101788160[] __asm__("g_7101788160");
extern u8 G_71017ABED8[] __asm__("g_71017ABED8");
extern u8 G_7101851D64[] __asm__("g_7101851D64") __attribute__((aligned(4)));
extern u8 G_71018520C0[] __asm__("g_71018520C0") __attribute__((aligned(8)));

struct Obj7FE31C {
    void* mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u8 mUnk58;  // 0x58
    u8 mPad59[0xB];
    u16 mUnk64;  // 0x64
    u8 mPad66[0x2];
    u8 mUnk68;  // 0x68
};

void Init7FE31C(Obj7FE31C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u8* a6, u8* a7, u8* a8, u8* a9);

// 0x71007FE31C
void Init7FE31C(Obj7FE31C* self, u8* a1, u8* a2, u8* a3, u8* a4, u64 a5, u8* a6, u8* a7, u8* a8, u8* a9) {
    u64 v0 = At<u64>(a1, 0x0);
    u32 t0 = (u32)((u32)a5 & 0x1u);
    u64 v1 = At<u64>(a2, 0x0);
    u64 v2 = At<u64>(a3, 0x0);
    u64 v3 = At<u64>(a4, 0x0);
    u64 v4 = At<u64>(a6, 0x0);
    u64 v5 = At<u64>(a7, 0x0);
    u64 v6 = At<u64>(a8, 0x0);
    u64 v7 = At<u64>(a9, 0x0);
    self->mUnk00 = G_7101788160;
    self->mUnk10 = 0x0;
    self->mUnk08 = 0x1140007;
    u32 v8 = At<u32>(G_7101851D64, 0);
    u32 t1 = (u32)(v8 + 0x1u);
    At<u32>(G_7101851D64, 0) = t1;
    __atomic_add_fetch((u32*)(G_71018520C0), 0x1u, __ATOMIC_ACQ_REL);
    self->mUnk00 = G_71017ABED8;
    self->mUnk18 = v0;
    self->mUnk20 = v1;
    self->mUnk28 = v2;
    self->mUnk30 = v3;
    self->mUnk38 = v4;
    self->mUnk40 = v5;
    self->mUnk50 = v7;
    self->mUnk58 = 0x0;
    At<u64>(self, 0x5C) = 0x0;
    self->mUnk64 = 0x0;
    self->mUnk68 = (u8)t0;
    self->mUnk48 = v6;
}
