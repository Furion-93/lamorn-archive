// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F3998[] __asm__("g_71017F3998");

struct Obj111C694 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Init111C694(Obj111C694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710111C694
void Init111C694(Obj111C694* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk20;
    self->mUnk00 = G_71017F3998;
    u64 v1 = (u64)(s32)self->mUnk18;
    u64 m49;
    if ((u32)v1 == 0) {
        m49 = v0;
    } else {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x18u);
        u64 l10 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l10, 0x10);
            u64 v3 = (u64)(s32)At<u32>((void*)l10, 0x8);
            u64 m24;
            if ((u32)v3 == 0) {
                m24 = v2;
            } else {
                u64 t1 = (u64)(v3 << 4);
                u64 l25 = v2;
                u64 l27 = t1;
                u64 l28 = (u64)((u64)v2 + 0x8);
                for (;;) {
                    u64 nl28 = (u64)((u64)l28 + 0x10);
                    u32 v4 = (u32)At<u8>((void*)l28, -0x8);
                    u64 m11;
                    if (v4 == 0) {
                        m11 = l25;
                    } else {
                        u64 v5 = At<u64>((void*)l28, 0x0);
                        u64 m5;
                        if (v5 == 0) {
                            m5 = l25;
                        } else {
                            u64 v6 = At<u64>((void*)v5, 0x0);
                            u64 v7 = At<u64>((void*)v6, 0x8);
                            Pair2 p0 = ((Pair2 (*)(u64, u64))v7)(v5, l25);
                            u64 y0 = p0.y;
                            m5 = y0;
                        }
                        m11 = m5;
                    }
                    u64 t2 = (u64)(l27 - 0x10ull);
                    if (l27 != 0x10ull) {
                        u64 nl25 = m11;
                        u64 nl27 = t2;
                        l25 = nl25;
                        l27 = nl27;
                        l28 = nl28;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v8 = At<u64>((void*)l10, 0x10);
                m24 = v8;
            }
            if (m24 != 0) {
                u64 t7 = (u64)HeapOwner((void*)m24);
                if (!(t7 == 0)) {
                    u64 v13 = At<u64>((void*)t7, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x30);
                    Pair2 p1 = ((Pair2 (*)(u64, u64))v14)(t7, m24);
                    u64 y1 = p1.y;
                }
            }
            if ((u64)((u64)l10 + 0x18) == t0) {
                break;
            } else {
                u64 nl10 = (u64)((u64)l10 + 0x18);
                l10 = nl10;
                continue;
            }
        }
        u64 v15 = self->mUnk20;
        m49 = v15;
    }
    if (m49 != 0) {
        u64 t12 = (u64)HeapOwner((void*)m49);  // cold
        if (!(t12 == 0)) {  // cold
            u64 v20 = At<u64>((void*)t12, 0x0);
            u64 v21 = At<u64>((void*)v20, 0x30);
            Pair2 p2 = ((Pair2 (*)(u64, u64))v21)(t12, m49);
            u64 y2 = p2.y;
        }
    }
    self->mUnk00 = G_71017E3790;
    ReleaseRefAt((u8*)self + 0x10);
    u64 t21 = (u64)HeapOwner(self);
    if (t21 == 0) {
        return;
    } else {
        u64 v30 = At<u64>((void*)t21, 0x0);
        u64 v31 = At<u64>((void*)v30, 0x30);
        ((u64 (*)(u64, void*, u64))v31)(t21, self, v31);
        return;
    }
}
