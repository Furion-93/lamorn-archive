// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_EraseNode76AABC(void*, u64, void*) __asm__("_Z15EraseNode76AABCP9Map76AABCP6RBNodeP12RBTreeAnchor");
u64 Fn_RBTreeNext(void*, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj769350 {
    u8 mPad0[0x18];
    u64 mUnk18;  // 0x18
};

u64 Fn_7100769350(Obj769350* self, u64 a1, f32 f0) __asm__("Fn_7100769350");

// 0x7100769350
u64 Fn_7100769350(Obj769350* self, u64 a1, f32 f0) {
    u64 v0 = self->mUnk18;
    u64 m27;
    if (v0 != 0) {
        u64 m1;
        u64 l0 = 0x0;
        u64 l1 = v0;
        for (;;) {
            u32 v1 = At<u32>((void*)l1, 0x1C);
            u64 t0 = (u64)((v1 < (u32)a1) ? (u64)((u64)l1 + 0x8) : l1);
            u64 t1 = (u64)((v1 < (u32)a1) ? l0 : l1);
            u64 v2 = At<u64>((void*)t0, 0x0);
            if (v2 != 0) {
                u64 nl0 = t1;
                u64 nl1 = v2;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m1 = t1;
                break;
            }
        }
        u64 m3;
        u64 l2 = 0x0;
        u64 l3 = v0;
        for (;;) {
            u32 v3 = At<u32>((void*)l3, 0x1C);
            u64 t2 = (u64)((v3 > (u32)a1) ? l3 : (u64)((u64)l3 + 0x8));
            u64 t3 = (u64)((v3 > (u32)a1) ? l3 : l2);
            u64 v4 = At<u64>((void*)t2, 0x0);
            if (v4 != 0) {
                u64 nl2 = t3;
                u64 nl3 = v4;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m3 = t3;
                break;
            }
        }
        u64 m20;
        if (m1 != m3) {
            u64 m6;
            f32 l4 = f0;
            u64 l5 = (u64)(u64)self;
            u64 l6 = m1;
            for (;;) {
                u64 r0 = Fn_RBTreeNext((u8*)self + 0x8, l6);
                if (r0 != m3) {
                    u64 nl5 = r0;
                    u64 nl6 = r0;
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m6 = r0;
                    break;
                }
            }
            u64 m12;
            u64 l7 = m6;
            u64 l8 = m1;
            for (;;) {
                u64 r1 = Fn_RBTreeNext((u8*)self + 0x8, l8);
                u64 r2 = Fn_EraseNode76AABC(self, l8, (u8*)self + 0x8);
                if (r1 == m3) {
                    m12 = r2;
                    break;
                } else {
                    u64 nl7 = r2;
                    u64 nl8 = r1;
                    l7 = nl7;
                    l8 = nl8;
                    continue;
                }
            }
            m20 = m12;
        } else {
            m20 = (u64)(u64)self;
        }
        m27 = m20;
    } else {
        m27 = (u64)(u64)self;
    }
    return m27;
}
