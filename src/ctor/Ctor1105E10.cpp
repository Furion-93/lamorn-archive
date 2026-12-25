// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/HeapOwner.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");

struct Obj1105E10 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init1105E10(Obj1105E10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7101105E10
void Init1105E10(Obj1105E10* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m24;
    if ((u32)v1 == 0) {
        m24 = v0;
    } else {
        u64 t0 = (u64)(v1 << 4);
        u64 l9 = v0;
        u64 l11 = t0;
        u64 l12 = (u64)((u64)v0 + 0x8);
        for (;;) {
            u64 nl12 = (u64)((u64)l12 + 0x10);
            u32 v2 = (u32)At<u8>((void*)l12, -0x8);
            u64 m11;
            if (v2 == 0) {
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0x0);
                u64 m5;
                if (v3 == 0) {
                    m5 = l9;
                } else {
                    u64 v4 = At<u64>((void*)v3, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x8);
                    Pair2 p0 = ((Pair2 (*)(u64, u64))v5)(v3, l9);
                    u64 y0 = p0.y;
                    m5 = y0;
                }
                m11 = m5;
            }
            u64 t1 = (u64)(l11 - 0x10ull);
            if (l11 != 0x10ull) {
                u64 nl9 = m11;
                u64 nl11 = t1;
                l9 = nl9;
                l11 = nl11;
                l12 = nl12;
                continue;
            } else {
                break;
            }
        }
        u64 v6 = self->mUnk20;
        m24 = v6;
    }
    u64 m36;
    if (m24 != 0) {
        u64 t6 = (u64)HeapOwner((void*)m24);  // cold
        u64 m30;  // cold
        if (t6 == 0) {  // cold
            m30 = m24;  // cold
        } else {
            u64 v11 = At<u64>((void*)t6, 0x0);  // cold
            u64 v12 = At<u64>((void*)v11, 0x30);  // cold
            Pair2 p1 = ((Pair2 (*)(u64, u64))v12)(t6, m24);  // cold
            u64 y1 = p1.y;  // cold
            m30 = y1;  // cold
        }
        m36 = m30;  // cold
    } else {
        m36 = m24;
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAtCold((u8*)self + 0x10);
    u64 t15 = (u64)HeapOwner(self);
    if (t15 == 0) {
        return;  // cold
    } else {
        u64 v21 = At<u64>((void*)t15, 0x0);
        u64 v22 = At<u64>((void*)v21, 0x30);
        ((u64 (*)(u64, void*, u64))v22)(t15, self, v22);
        return;
    }
}
