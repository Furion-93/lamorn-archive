// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101874DF0[] __asm__("g_7101874DF0") __attribute__((aligned(8)));
extern u8 G_7101874E00[] __asm__("g_7101874E00") __attribute__((aligned(8)));
void Fn_7100903898(void*) __asm__("Fn_7100903898");
Pair2 Fn_71009038A4(void*, u64) __asm__("Fn_71009038A4");
void Fn_7100903930(void*, u64, u64) __asm__("Fn_7100903930");
u64 Fn_Init903A70(u64, u64) __asm__("_Z10Init903A70P9Obj903A70Phf");

struct Obj9037B0 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x104];
    u16 mUnk138;  // 0x138
};

void Fn_71009037B0(Obj9037B0* self) __asm__("Fn_71009037B0");

// 0x71009037B0
void Fn_71009037B0(Obj9037B0* self) {
    Fn_7100903898(self);
    self->mUnk30 = 0x0;
    u64 v0 = At<u64>(G_7101874DF0, 0);
    u64 v1 = At<u64>(G_7101874E00, 0);
    self->mUnk28 = 0x0;
    At<u64>(self, 0x20) = 0x0;
    self->mUnk138 = 0xFFFF;
    Fn_7100903930(self, v0, v1);
    u32 v2 = self->mUnk10;
    Pair2 p2 = Fn_71009038A4((u8*)self + 0x20, (u64)v2);
    u64 y2 = p2.y;
    if (!(v2 == 0)) {
        u64 l1 = 0x0;
        u64 l2 = 0x208;
        for (;;) {
            u32 v3 = At<u32>(self, 0x20);
            u32 v4 = At<u32>(self, 0x24);
            u64 v5 = self->mUnk18;
            u32 m1;
            if ((s32)v3 >= (s32)v4) {
                u32 t0 = (u32)(v4 << 1);  // cold
                u32 t1 = (u32)((v4 == 0x0u) ? 0x4u : t0);  // cold
                u64 t2 = (u64)(s32)t1;  // cold
                Pair2 p3 = Fn_71009038A4((u8*)self + 0x20, t2);  // cold
                u64 y3 = p3.y;  // cold
                u32 v6 = At<u32>(self, 0x20);  // cold
                m1 = v6;  // cold
            } else {
                m1 = v3;
            }
            u64 v7 = self->mUnk28;
            u32 t3 = (u32)(m1 + 0x1u);
            At<u32>(self, 0x20) = t3;
            u64 t4 = (u64)((u8*)v5) + l2;
            f32 v8 = At<f32>((void*)t4, 0x0);
            u64 t5 = (u64)(v7 + ((u64)(s32)m1 << 3));
            At<u32>((void*)t5, 0x0) = (u32)l1;
            At<f32>((void*)t5, 0x4) = v8;
            if ((u64)v2 != (u64)((u64)l1 + 0x1)) {
                u64 nl1 = (u64)((u64)l1 + 0x1);
                u64 nl2 = (u64)((u64)l2 + 0x210);
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v9 = self->mUnk28;
    u64 v10 = (u64)(s32)At<u32>(self, 0x20);
    u64 t6 = (u64)(v9 + (v10 << 3));
    Fn_Init903A70(v9, t6);
}
