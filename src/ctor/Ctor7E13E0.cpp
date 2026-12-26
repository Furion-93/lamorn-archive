// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeNext(u64, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct Obj7E13E0;

u32 Fn_71007E13E0(Obj7E13E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7,
                  f32 f0) __asm__("Fn_71007E13E0");

// 0x71007E13E0
u32 Fn_71007E13E0(Obj7E13E0* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0) {
    u32 m11;
    u32 m8;
    if (((u64)self != (u64)a2) || (!((u64)a1 == (u64)a3))) {
        u32 m0;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a4;
        u64 l3 = (u64)self;
        for (;;) {
            if (((u8*)l2 != (u8*)a6) || (!((u8*)a5 == (u8*)a7))) {
                u32 v0 = At<u32>(l3, 0x1C);
                u32 v1 = At<u32>(l2, 0x1C);
                if (v1 != v0) {
                    m0 = v0 < v1;
                    break;
                } else {
                    u64 r0 = RBTreeNext(a1, l3);
                    u64 r1 = RBTreeNext(a5, l2);
                    if ((r0 != (u64)a2) || ((u64)a1 != (u64)a3)) {
                        l1 = r1;
                        l2 = r1;
                        l3 = r0;
                        continue;
                    } else {
                        if (((u64)a2 != (u64)a2) || ((u64)a1 != (u64)a3)) {
                            m0 = 0;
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
                    m0 = 0;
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
        if ((u64)self != (u64)a2) {
            m4 = 0;
        } else {
            u32 m3;
            if ((u64)a1 != (u64)a3) {
                m3 = 0;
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
