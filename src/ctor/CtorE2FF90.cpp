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


struct ObjE2FF90 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
};

void InitE2FF90(ObjE2FF90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E2FF90
void InitE2FF90(ObjE2FF90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk28;
    u64 v1 = (u64)(s32)self->mUnk20;
    u64 m37;
    u64 m36;
    if ((u32)v1 == 0) {
        m37 = v0;
        m36 = a1;
    } else {
        u64 t0 = (u64)(v0 + (u64)(s64)(s32)(u32)v1 * (u64)(s64)(s32)0x28u);
        u64 m34;
        u64 l11 = v0;
        for (;;) {
            u64 v2 = At<u64>((void*)l11, 0x20);
            if (v2 != 0) {
                At<u64>((void*)l11, 0x20) = 0x0;
                u64 v3 = At<u64>((void*)v2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x8);
                ((u64 (*)(u64))v4)(v2);
            }
            u64 v5 = At<u64>((void*)l11, 0x10);
            u64 v6 = (u64)(s32)At<u32>((void*)l11, 0x8);
            u64 m32;
            if ((u32)v6 != 0) {
                u64 t1 = (u64)(v6 + (v6 << 3));
                u64 t2 = (u64)(t1 << 3);
                u64 l18 = v5;
                u64 l19 = t2;
                u64 l20 = (u64)((u64)v5 + 0x30);
                for (;;) {
                    u64 nl20 = (u64)((u64)l20 + 0x48);
                    u64 v7 = At<u64>((void*)l20, 0x0);
                    if (!(v7 == 0)) {
                        At<u64>((void*)l20, 0x0) = 0x0;
                        u64 v8 = At<u64>((void*)v7, 0x0);
                        u64 v9 = At<u64>((void*)v8, 0x8);
                        ((u64 (*)(u64, u64))v9)(v7, l18);
                    }
                    u64 v10 = At<u64>((void*)l20, -0x18);
                    u64 m11;
                    if (v10 != 0) {
                        u64 t7 = (u64)HeapOwner((void*)v10);  // warm 10
                        u64 m9;  // warm 10
                        if (t7 == 0) {  // warm 10
                            m9 = v10;
                        } else {  // warm 10
                            u64 v15 = At<u64>((void*)t7, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x30);
                            Pair2 p2 = ((Pair2 (*)(u64, u64))v16)(t7, v10);
                            u64 y2 = p2.y;
                            m9 = y2;
                        }
                        m11 = m9;  // warm 10
                    } else {
                        m11 = v10;
                    }
                    u64 t8 = (u64)(l19 - 0x48ull);
                    if (l19 == 0x48ull) {
                        break;
                    } else {
                        u64 nl18 = m11;
                        u64 nl19 = t8;
                        l18 = nl18;
                        l19 = nl19;
                        l20 = nl20;
                        continue;
                    }
                }
                u64 v17 = At<u64>((void*)l11, 0x10);
                u64 m18;
                if (v17 == 0) {
                    m18 = v17;
                } else {
                    u64 t13 = (u64)HeapOwner((void*)v17);
                    u64 m16;
                    if (t13 == 0) {
                        m16 = v17;
                    } else {
                        u64 v22 = At<u64>((void*)t13, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x30);
                        Pair2 p3 = ((Pair2 (*)(u64, u64))v23)(t13, v17);
                        u64 y3 = p3.y;
                        m16 = y3;
                    }
                    m18 = m16;
                }
                m32 = m18;
            } else {
                u64 m30;
                if (v5 == 0) {
                    m30 = v5;
                } else {
                    u64 t18 = (u64)HeapOwner((void*)v5);
                    u64 m24;
                    if (t18 == 0) {
                        m24 = v5;
                    } else {
                        u64 v28 = At<u64>((void*)t18, 0x0);
                        u64 v29 = At<u64>((void*)v28, 0x30);
                        Pair2 p4 = ((Pair2 (*)(u64, u64))v29)(t18, v5);
                        u64 y4 = p4.y;
                        m24 = y4;
                    }
                    m30 = m24;
                }
                m32 = m30;
            }
            if ((u64)((u64)l11 + 0x28) != t0) {
                u64 nl11 = (u64)((u64)l11 + 0x28);
                l11 = nl11;
                continue;
            } else {
                m34 = m32;
                break;
            }
        }
        u64 v30 = self->mUnk28;
        m37 = v30;
        m36 = m34;
    }
    u64 m41;
    if (m37 != 0) {
        u64 t23 = (u64)HeapOwner((void*)m37);  // cold
        u64 m39;  // cold
        if (t23 == 0) {  // cold
            m39 = m36;  // cold
        } else {
            u64 v35 = At<u64>((void*)t23, 0x0);  // cold
            u64 v36 = At<u64>((void*)v35, 0x30);  // cold
            Pair2 p5 = ((Pair2 (*)(u64, u64))v36)(t23, m37);  // cold
            u64 y5 = p5.y;  // cold
            m39 = y5;  // cold
        }
        m41 = m39;  // cold
    } else {
        m41 = m36;
    }
    ReleaseRefAtCold((u8*)self + 0x18);
    u64 t32 = (u64)HeapOwner(self);
    if (t32 == 0) {
        return;  // cold
    } else {
        u64 v45 = At<u64>((void*)t32, 0x0);
        u64 v46 = At<u64>((void*)v45, 0x30);
        ((u64 (*)(u64, void*, u64))v46)(t32, self, v46);
        return;
    }
}
