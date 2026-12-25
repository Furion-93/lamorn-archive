// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BFAC4[] __asm__("g_71013BFAC4") __attribute__((aligned(4)));
extern u8 G_7101785AD0[] __asm__("g_7101785AD0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_KeyedSource108EF0_C2EiRK15(void*, u64, void*) __asm__("_ZN17KeyedSource108EF0C2EiRK15SourceRef108EF0");
void Fn_SharedPair108EA4_C2Ev(void*) __asm__("_ZN16SharedPair108EA4C2Ev");

struct Obj108D48 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x44];
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u8 mPad80[0x70];
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x8];
    u32 mUnk10C;  // 0x10C
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x20];
    u32 mUnk13C;  // 0x13C
};

void Fn_7100108D48(Obj108D48* self) __asm__("Fn_7100108D48");

// 0x7100108D48
void Fn_7100108D48(Obj108D48* self) {
    alignas(16) u8 frame[0x10];
    self->mUnk10 = 0x0;
    self->mUnk00 = G_7101785AD0;
    self->mUnk08 = 0x0;
    self->mUnk18 = 0x0;
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
    self->mUnk70 = 0x0;
    self->mUnk78 = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_KeyedSource108EF0_C2EiRK15((u8*)self + 0x80, 0xA, (frame + 0x0));
    u64 v1 = At<u64>(frame, 0x8);
    u32 m5;
    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m5 = t9;
    if ((s32)m5 <= (s32)0x0u) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        u64 v3 = At<u64>((void*)v2, 0x0);  // cold
        u64 v4 = At<u64>((void*)v3, 0x8);  // cold
        ((void (*)(u64))v4)(v2);  // cold
    }
    At<u64>(frame, 0x0) = 0x0;
    At<u64>(frame, 0x8) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_KeyedSource108EF0_C2EiRK15((u8*)self + 0xB8, 0xA, (frame + 0x0));
    u64 v5 = At<u64>(frame, 0x8);
    u32 m15;
    u32 t17 = __atomic_sub_fetch((u32*)((u8*)v5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m15 = t17;
    if ((s32)m15 <= (s32)0x0u) {
        u64 v6 = At<u64>(frame, 0x8);  // cold
        u64 v7 = At<u64>((void*)v6, 0x0);  // cold
        u64 v8 = At<u64>((void*)v7, 0x8);  // cold
        ((void (*)(u64))v8)(v6);  // cold
    }
    u64 v9 = At<u64>(G_71013BFAC4, 0);
    u32 v10 = At<u32>(G_71013BFAC4, 0x8);
    self->mUnkF0 = 0x0;
    self->mUnk100 = 0x0;
    self->mUnkF8 = 0x0;
    At<u64>(self, 0x11C) = 0x0;
    At<u64>(self, 0x124) = 0x0;
    At<u64>(self, 0x12C) = 0x0;
    At<u64>(self, 0x104) = v9;
    self->mUnk10C = v10;
    self->mUnk110 = v9;
    self->mUnk118 = v10;
    At<u64>(self, 0x134) = 0x0;
    self->mUnk13C = 0x0;
    Fn_SharedPair108EA4_C2Ev((u8*)self + 0x140);
}
