// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_RBTreeNext(u64, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj7E13E0 {
    u8 mData[1];
};

u32 Fn_71007E13E0(Obj7E13E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) __asm__("Fn_71007E13E0");

// 0x71007E13E0
u32 Fn_71007E13E0(Obj7E13E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u32 m11;
    u32 m8;
    if (((u64)(u64)self != (u64)a2) || (!((u64)a1 == (u64)a3))) {
        u32 m0;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = a4;
        u64 l3 = (u64)(u64)self;
        for (;;) {
            if (((u8*)l2 != (u8*)a6) || (!((u8*)a5 == (u8*)a7))) {
                u32 v0 = At<u32>((void*)l3, 0x1C);
                u32 v1 = At<u32>((void*)l2, 0x1C);
                if (v1 != v0) {
                    u32 t0 = (u32)((v0 < v1) ? 1 : 0);
                    m0 = t0;
                    break;
                } else {
                    u64 r0 = Fn_RBTreeNext(a1, l3);
                    u64 r1 = Fn_RBTreeNext(a5, l2);
                    if ((r0 != (u64)a2) || ((u64)a1 != (u64)a3)) {
                        u64 nl1 = r1;
                        u64 nl2 = r1;
                        u64 nl3 = r0;
                        l1 = nl1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        if (((u64)a2 != (u64)a2) || ((u64)a1 != (u64)a3)) {
                            m0 = 0x0;
                            break;
                        } else {
                            u32 t1 = (u32)(((r1 == (u64)a6) ? (u64)a5 != (u64)a7 : 1) ? 1 : 0);
                            m0 = t1;
                            break;
                        }
                    }
                }
            } else {
                if ((l3 != (u64)a2) || ((u64)a1 != (u64)a3)) {
                    m0 = 0x0;
                    break;
                } else {
                    u32 t2 = (u32)((((u64)a6 == (u64)a6) ? (u64)a5 != (u64)a7 : 1) ? 1 : 0);
                    m0 = t2;
                    break;
                }
            }
        }
        m11 = m0;
    } else {
        u32 m4;
        if ((u64)(u64)self != (u64)a2) {
            m4 = 0x0;
        } else {
            u32 m3;
            if ((u64)a1 != (u64)a3) {
                m3 = 0x0;
            } else {
                u32 t5 = (u32)((((u64)a4 == (u64)a6) ? (u64)a5 != (u64)a7 : 1) ? 1 : 0);
                m3 = t5;
            }
            m4 = m3;
        }
        m8 = m4;
        m11 = m8;
    }
    return m11;
}
