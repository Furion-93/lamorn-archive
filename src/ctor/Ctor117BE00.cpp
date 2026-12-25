// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapFreeSel.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj117BE00 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x30];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x14];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

void Init117BE00(Obj117BE00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710117BE00
void Init117BE00(Obj117BE00* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {  // hot 100000
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk68;
    u64 v1 = (u64)(s32)self->mUnk60;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = (u64)&((Stride<16>*)(v0))[v1];
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAt((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk68;
        m20 = v6;
    }
    if (m20 != 0) {
        HeapFree((void*)m20);  // cold
    }
    u32 v13 = self->mUnk48;
    if ((s32)v13 >= (s32)0x1u) {
        u64 l19 = 0x0;  // cold
        u64 l20 = (u64)((u64)self + 0x50);  // cold
        for (;;) {  // cold
            u64 t10 = (u64)&((Stride<16>*)(l20))[l19];  // cold
            u64 v14 = At<u64>((void*)t10, 0x8);  // cold
            u32 m33;  // cold
            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            m33 = t12;  // cold
            u64 m37;  // cold
            if ((s32)m33 <= (s32)0x0u) {  // cold
                u64 v15 = At<u64>((void*)t10, 0x8);  // cold
                At<u64>(frame, 0x8) = l20;  // cold
                u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                ((void (*)(u64))v17)(v15);  // cold
                u64 v18 = At<u64>(frame, 0x8);  // cold
                m37 = v18;  // cold
            } else {
                m37 = l20;  // cold
            }
            u64 v19 = (u64)(s32)self->mUnk48;  // cold
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v19) {  // cold
                break;
            } else {
                u64 nl19 = (u64)((u64)l19 + 0x1);  // cold
                u64 nl20 = m37;  // cold
                l19 = nl19;  // cold
                l20 = nl20;  // cold
                continue;
            }
        }
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAt((u8*)self + 0x10);
    HeapFreeSel(self);  // inline HeapFreeSel
}
