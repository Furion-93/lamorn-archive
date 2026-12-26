// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 LinkedIdle98E160(u64, u64, s32) __asm__("_Z16LinkedIdle98E160P11Owner98E160P11ObjectTablei");

struct Obj98E0B0;

u64 Fn_710098E0B0(Obj98E0B0* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_710098E0B0");

// 0x710098E0B0
u64 Fn_710098E0B0(Obj98E0B0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 m6;
    if ((u64)self != (u64)a1) {
        u64 m1;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        for (;;) {
            u64 r0 = LinkedIdle98E160(a2, a3, (u64)At<u32>(l2, 0));
            if ((((u32)r0 >> 0) & 1) == 0) {
                if ((u64)((u64)l2 + 0x4) == (u64)a1) {  // cold
                    m1 = a1;
                    break;
                } else {  // cold
                    l1 = r0;
                    l2 = (u64)l2 + 0x4;
                    continue;
                }
            } else {
                if (l2 == (u64)a1) {
                    m1 = l2;
                    break;
                } else {
                    u64 l3 = l2;
                    u64 l4 = (u64)l2 + 0x4;
                    for (;;) {
                        if (l4 != (u64)a1) {
                            u32 v1 = At<u32>(l4, 0);
                            u64 r1 = LinkedIdle98E160(a2, a3, (u64)v1);
                            u64 m0;
                            if ((((u32)r1 >> 0) & 1) != 0) {
                                m0 = l3;
                            } else {
                                At<u32>(l3, 0) = v1;
                                m0 = (u64)((u64)l3 + 0x4);
                            }
                            l3 = m0;
                            l4 = (u64)l4 + 0x4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m1 = l3;
                    break;
                }
            }
        }
        m6 = m1;
    } else {
        u64 m5;
        if ((u64)self == (u64)a1) {
            m5 = (u64)self;
        } else {
            f32 l5 = f0;
            u64 l6 = (u64)self;
            u64 l7 = (u64)self;
            u64 l8 = (u64)self + 0x4;
            for (;;) {
                if (l8 != (u64)a1) {
                    u32 v2 = At<u32>(l8, 0);
                    u64 r2 = LinkedIdle98E160(a2, a3, (u64)v2);
                    u64 m2;
                    if ((((u32)r2 >> 0) & 1) != 0) {
                        m2 = l7;
                    } else {
                        At<u32>(l7, 0) = v2;
                        m2 = (u64)((u64)l7 + 0x4);
                    }
                    l6 = r2;
                    l7 = m2;
                    l8 = (u64)l8 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
            m5 = l7;
        }
        m6 = m5;
    }
    return m6;
}
