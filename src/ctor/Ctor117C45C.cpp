// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

struct Obj117C45C {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
    u8 mPad70[0x50];
    u8 mUnkC0;  // 0xC0
};

void Init117C45C(Obj117C45C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117C45C
void Init117C45C(Obj117C45C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x48];
    u32 v0 = self->mUnk48;
    self->mUnk40 = 0x0;
    u64 m19;
    u64 m20;
    if ((s32)v0 >= (s32)0x1u) {
        u64 m12;  // cold
        u64 m13;  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = a1;  // cold
        u64 l10 = a2;  // cold
        u64 l11 = 0x0;  // cold
        u64 l12 = a3;  // cold
        u64 l13 = a4;  // cold
        u64 l14 = a5;  // cold
        u64 l15 = a6;  // cold
        u64 l16 = a7;  // cold
        for (;;) {  // cold
            u64 t0 = (u64)((u64)((u64)self + 0x50) + (l11 << 4));
            u64 nl11 = (u64)((u64)l11 + 0x1);
            u64 v1 = At<u64>((void*)t0, 0x8);  // cold
            u32 m0;  // cold
            u32 t2 = __atomic_sub_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m0 = t2;  // cold
            u64 m6;  // cold
            u64 m7;  // cold
            if ((s32)m0 <= (s32)0x0u) {  // cold
                u64 v2 = At<u64>((void*)t0, 0x8);  // cold
                u64 v3 = At<u64>((void*)v2, 0x0);  // cold
                u64 v4 = At<u64>((void*)v3, 0x8);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))v4)(v2);  // cold
                u64 r0 = p0.x;  // cold
                u64 y0 = p0.y;  // cold
                m6 = r0;  // cold
                m7 = y0;  // cold
            } else {
                m6 = l8;  // cold
                m7 = l9;  // cold
            }
            u64 v5 = (u64)(s32)self->mUnk48;  // cold
            if ((s64)(u64)((u64)l11 + 0x1) >= (s64)v5) {  // cold
                m12 = m6;  // cold
                m13 = m7;  // cold
                break;
            } else {
                u64 nl8 = m6;  // cold
                u64 nl9 = m7;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l11 = nl11;  // cold
                continue;
            }
        }
        m19 = m12;  // cold
        m20 = m13;  // cold
    } else {
        m19 = (u64)(u64)self;
        m20 = a1;
    }
    u64 v6 = (u64)(s32)self->mUnk60;
    self->mUnk48 = 0x0;
    if (!((u32)v6 == 0)) {
        u64 v7 = self->mUnk68;
        u64 t5 = (u64)(v7 + (v6 << 4));
        u64 l17 = m19;
        u64 l18 = m20;
        u8* l19 = (u8*)(v7);
        for (;;) {  // warm
            u64 v8 = At<u64>(l19, 0x8);  // warm 10
            u32 m23;  // warm 10
            u32 t7 = __atomic_sub_fetch((u32*)((u8*)v8 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 10
            m23 = t7;  // warm 10
            u64 m24;  // warm 10
            u64 m25;  // warm 10
            if ((s32)m23 <= (s32)0x0u) {  // warm 10
                u64 v9 = At<u64>(l19, 0x8);  // warm 10
                u64 v10 = At<u64>((void*)v9, 0x0);  // warm 10
                u64 v11 = At<u64>((void*)v10, 0x8);  // warm 10
                Pair2 p1 = ((Pair2 (*)(u64))v11)(v9);  // warm 10
                u64 r1 = p1.x;  // warm 10
                u64 y1 = p1.y;  // warm 10
                m24 = r1;  // warm 10
                m25 = y1;  // warm 10
            } else {
                m24 = l17;  // warm 10
                m25 = l18;  // warm 10
            }
            if ((u8*)t5 != (u8*)((u64)(u64)l19 + 0x10)) {  // warm 10
                u64 nl17 = m24;  // warm 10
                u64 nl18 = m25;  // warm 10
                u8* nl19 = l19 + 0x10;  // warm 10
                l17 = nl17;  // warm 10
                l18 = nl18;  // warm 10
                l19 = nl19;  // warm 10
                continue;  // warm 10
            } else {
                break;  // warm 10
            }
        }
    }
    self->mUnk60 = 0x0;
    Fn_memcpy((loc8 + 0x0), G_71013C0168, 0x30);
    At<u64>(loc8, 0x3C) = 0x0;
    u64 v12 = At<u64>(G_71013CB16C, 0);
    u32 v13 = At<u32>(G_71013CB16C, 0x8);
    At<u32>(loc8, 0x44) = 0x0;
    At<u64>(loc8, 0x30) = v12;
    At<u32>(loc8, 0x38) = v13;
    Fn_memcpy((u8*)self + 0x78, (loc8 + 0x0), 0x48);
    self->mUnkC0 = 0x0;
}
