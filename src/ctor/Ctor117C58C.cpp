// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013CB16C[] __asm__("g_71013CB16C");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj117C58C {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u32 mUnk30;  // 0x30
    u8 mPad34[0x14];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x50];
    u8 mUnkA8;  // 0xA8
};

void Init117C58C(Obj117C58C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117C58C
void Init117C58C(Obj117C58C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk30;
    self->mUnk28 = 0x0;
    if ((s32)v0 >= (s32)0x1u) {
        u64 l11 = 0x0;  // cold
        for (;;) {  // cold
            u64 nl11 = (u64)((u64)l11 + 0x1);
            u64 t0 = (u64)((u64)((u64)self + 0x38) + (l11 << 4));  // cold
            u64 v1 = At<u64>((void*)t0, 0x8);  // cold
            u32 m0;  // cold
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m0 = t2;  // cold
            if ((s32)m0 <= (s32)0x0u) {  // cold
                u64 v2 = At<u64>((void*)t0, 0x8);  // warm 10
                u64 v3 = At<u64>((void*)v2, 0x0);  // warm 10
                u64 v4 = At<u64>((void*)v3, 0x8);  // warm 10
                ((void (*)(u64))v4)(v2);  // warm 10
            }
            u64 v5 = (u64)(s32)self->mUnk30;  // cold
            if ((s64)(u64)((u64)l11 + 0x1) >= (s64)v5) {  // cold
                break;
            } else {
                l11 = nl11;  // cold
                continue;
            }
        }
    }
    u64 v6 = (u64)(s32)self->mUnk48;
    self->mUnk30 = 0x0;
    if (!((u32)v6 == 0)) {
        u64 v7 = self->mUnk50;  // cold
        u64 t5 = (u64)(v7 + (v6 << 4));  // cold
        u64 l19 = v7;  // cold
        for (;;) {  // cold
            u64 nl19 = (u64)((u64)l19 + 0x10);
            ReleaseRefAtCold((u8*)l19 + 0x8);
            if ((u64)((u64)l19 + 0x10) != t5) {
                l19 = nl19;
                continue;
            } else {
                break;
            }
        }
    }
    self->mUnk48 = 0x0;
    Fn_memcpy((loc8 + 0x0), G_71013C0168, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    u64 v12 = At<u64>(G_71013CB16C, 0);
    u32 v13 = At<u32>(G_71013CB16C, 0x8);
    At<u32>(loc8, 0x44) = 0x0;
    At<u64>(loc8, 0x30) = v12;
    At<u32>(loc8, 0x38) = v13;
    Fn_memcpy((u8*)self + 0x60, (loc8 + 0x0), 0x48);
    self->mUnkA8 = 0x0;
}
