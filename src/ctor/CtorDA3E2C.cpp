// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101822E08[] __asm__("g_7101822E08");
void Fn_RefItemsDA3F40_C2EOS_(void*, void*) __asm__("_ZN14RefItemsDA3F40C2EOS_");

struct ObjDA3E2C {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u8 mPad30[0x108];
    u32 mUnk138;  // 0x138
    u8 mPad13C[0x4];
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u8 mPad150[0x108];
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u64 mUnk268;  // 0x268
    u32 mUnk270;  // 0x270
};

void Fn_7100DA3E2C(ObjDA3E2C* self, u8* a1) __asm__("Fn_7100DA3E2C");

// 0x7100DA3E2C
void Fn_7100DA3E2C(ObjDA3E2C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = At<u32>(a1, 0x8);
    self->mUnk08 = v1;
    self->mUnk00 = v0;
    u64 v2 = At<u64>(a1, 0x10);
    self->mUnk10 = v2;
    u64 v3 = At<u64>(a1, 0x18);
    u64 v4 = At<u64>(G_7101822E08, 0);
    self->mUnk18 = v3;
    At<u64>(a1, 0x10) = 0x0;
    At<u64>(a1, 0x18) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v5 = At<u64>(a1, 0x20);
    self->mUnk20 = v5;
    u64 v6 = At<u64>(a1, 0x28);
    self->mUnk28 = v6;
    At<u64>(a1, 0x20) = 0x0;
    At<u64>(a1, 0x28) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_RefItemsDA3F40_C2EOS_((u8*)self + 0x30, (u8*)a1 + 0x30);
    u32 v7 = At<u32>(a1, 0x138);
    self->mUnk138 = v7;
    u64 v8 = At<u64>(a1, 0x140);
    self->mUnk140 = v8;
    u64 v9 = At<u64>(a1, 0x148);
    self->mUnk148 = v9;
    At<u64>(a1, 0x140) = 0x0;
    At<u64>(a1, 0x148) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    Fn_RefItemsDA3F40_C2EOS_((u8*)self + 0x150, (u8*)a1 + 0x150);
    u32 v10 = At<u32>(a1, 0x258);
    self->mUnk258 = v10;
    u64 v11 = At<u64>(a1, 0x260);
    self->mUnk260 = v11;
    u64 v12 = At<u64>(a1, 0x268);
    self->mUnk268 = v12;
    At<u64>(a1, 0x260) = 0x0;
    At<u64>(a1, 0x268) = v4;
    __atomic_add_fetch((u32*)((u8*)v4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 v13 = At<u32>(a1, 0x270);
    self->mUnk270 = v13;
}
