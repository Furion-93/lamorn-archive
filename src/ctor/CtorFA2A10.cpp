// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017BDA60[] __asm__("g_71017BDA60");
void Fn_SharedArrays_D1Ev(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjFA2A10 {
    void* mUnk00;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad9[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x14];
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x4];
    u64 mUnk60;  // 0x60
};

void InitFA2A10(ObjFA2A10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100FA2A10
void InitFA2A10(ObjFA2A10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x40];
    u64 v0 = self->mUnk60;
    u64 v1 = (u64)(s32)self->mUnk58;
    u64 m20;
    if ((u32)v1 == 0) {
        m20 = v0;
    } else {
        u64 t0 = (u64)(v0 + (v1 << 4));
        u64 l11 = v0;
        for (;;) {
            ReleaseRefAtWarm1((u8*)l11 + 0x8);
            if ((u64)((u64)l11 + 0x10) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x10);
                l11 = nl11;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk60;
        m20 = v6;
    }
    if (m20 != 0) {
        HeapFree((void*)m20);
    }
    u32 v13 = self->mUnk40;
    if ((s32)v13 >= (s32)0x1u) {
        u64 l19 = 0x0;
        u64 l20 = (u64)((u64)self + 0x48);
        for (;;) {
            u64 t10 = (u64)(l20 + (l19 << 4));
            u64 v14 = At<u64>((void*)t10, 0x8);
            u32 m33;
            u32 t12 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m33 = t12;
            u64 m37;
            if ((s32)m33 <= (s32)0x0u) {
                u64 v15 = At<u64>((void*)t10, 0x8);
                At<u64>(frame, 0x8) = l20;
                u64 v16 = At<u64>((void*)v15, 0x0);
                u64 v17 = At<u64>((void*)v16, 0x8);
                ((void (*)(u64))v17)(v15);
                u64 v18 = At<u64>(frame, 0x8);
                m37 = v18;
            } else {
                m37 = l20;
            }
            u64 v19 = (u64)(s32)self->mUnk40;
            if ((s64)(u64)((u64)l19 + 0x1) >= (s64)v19) {
                break;
            } else {
                u64 nl19 = (u64)((u64)l19 + 0x1);
                u64 nl20 = m37;
                l19 = nl19;
                l20 = nl20;
                continue;
            }
        }
    }
    self->mUnk00 = G_71017BDA60;
    u32 v20 = (u32)self->mUnk28;
    if (v20 != 0) {
        u64 v21 = self->mUnk30;
        if (!(v21 == 0)) {
            u64 v22 = At<u64>((void*)v21, 0x0);
            u64 v23 = At<u64>((void*)v22, 0x8);
            ((void (*)(u64))v23)(v21);
        }
    }
    u32 v24 = (u32)self->mUnk08;
    if (v24 != 0) {
        u64 v25 = self->mUnk10;
        if (!(v25 == 0)) {
            Fn_SharedArrays_D1Ev(v25);
            HeapFree((void*)v25);
        }
    }
    HeapFree(self);
}
