// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101823B40[] __asm__("g_7101823B40") __attribute__((aligned(8)));

struct ObjDBBB34 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x140];
    u32 mUnk148;  // 0x148
};

void InitDBBB34(ObjDBBB34* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DBBB34
void InitDBBB34(ObjDBBB34* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u64 v0 = At<u64>(G_7101823B40, 0);
    self->mUnk00 = (u8*)v0 + 0x10;
    u32 v1 = self->mUnk148;
    u64 m40;
    if ((s32)v1 < (s32)0x1u) {
        m40 = (u64)(u64)self;
    } else {
        u64 m34;
        u64 l9 = (u64)(u64)self;
        u64 l10 = 0x130;
        u64 l12 = (u64)((u64)self + 0x150);
        u64 l13 = 0x0;
        for (;;) {
            u64 t0 = (u64)(l12 + l13 * l10);
            u64 v2 = (u64)(s32)At<u32>((void*)t0, 0x118);
            u64 m19;
            u64 m18;
            if ((u32)v2 != 0) {
                u64 v3 = At<u64>((void*)t0, 0x120);
                u64 t1 = (u64)(v3 + (v2 << 5));
                u64 l28 = l9;
                u64 l29 = l10;
                u64 l30 = v3;
                for (;;) {
                    ReleaseRefAt((u8*)l30 + 0x8);
                    if ((u64)((u64)l30 + 0x20) == t1) {
                        break;
                    } else {
                        u64 nl30 = (u64)((u64)l30 + 0x20);
                        l30 = nl30;
                        continue;
                    }
                }
                m19 = l29;
                m18 = l28;
            } else {
                m19 = l10;
                m18 = l9;
            }
            u64 t6 = (u64)(l12 + l13 * m19);
            u32 v8 = At<u32>((void*)t6, 0x8);
            u64 m28;
            u64 m32;
            u64 m29;
            u64 m31;
            if ((s32)v8 >= (s32)0x1u) {
                u64 m25;
                u64 l38 = m18;
                u64 l39 = m19;
                u64 l40 = (u64)((u64)t6 + 0x8);
                u64 l41 = (u64)((u64)t6 + 0x10);
                u64 l42 = 0x0;
                u64 l43 = l12;
                u64 l44 = l13;
                for (;;) {
                    u64 t7 = (u64)(l41 + (l42 << 5));
                    u64 v9 = At<u64>((void*)t7, 0x8);
                    u32 m20;
                    u32 t9 = __atomic_sub_fetch((u32*)((u8*)v9 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m20 = t9;
                    u64 m23;
                    if ((s32)m20 <= (s32)0x0u) {
                        u64 v10 = At<u64>((void*)t7, 0x8);
                        At<u64>(frame, 0x8) = l38;
                        u64 v11 = At<u64>((void*)v10, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x8);
                        ((void (*)(u64))v12)(v10);
                        u64 v13 = At<u64>(frame, 0x8);
                        m23 = v13;
                    } else {
                        m23 = l38;
                    }
                    u64 v14 = (u64)(s32)At<u32>((void*)l40, 0x0);
                    if ((s64)(u64)((u64)l42 + 0x1) >= (s64)v14) {
                        m25 = m23;
                        break;
                    } else {
                        u64 nl38 = m23;
                        u64 nl42 = (u64)((u64)l42 + 0x1);
                        l38 = nl38;
                        l42 = nl42;
                        continue;
                    }
                }
                m28 = m25;
                m32 = l44;
                m29 = l39;
                m31 = l43;
            } else {
                m28 = m18;
                m32 = l13;
                m29 = m19;
                m31 = l12;
            }
            u64 v15 = (u64)(s32)At<u32>((void*)m28, 0x148);
            if ((s64)(u64)((u64)m32 + 0x1) < (s64)v15) {
                u64 nl9 = m28;
                u64 nl10 = m29;
                u64 nl12 = m31;
                u64 nl13 = (u64)((u64)m32 + 0x1);
                l9 = nl9;
                l10 = nl10;
                l12 = nl12;
                l13 = nl13;
                continue;
            } else {
                m34 = m28;
                break;
            }
        }
        m40 = m34;
    }
    HeapFree((void*)m40);
}
