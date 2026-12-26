// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7101278B0C(void*, u64) __asm__("Fn_7101278B0C");

struct Obj1277580;

u64 Fn_7101277580(Obj1277580* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7101277580");

// 0x7101277580
u64 Fn_7101277580(Obj1277580* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 loc10[0x10];
    alignas(16) u8 loc0[0x10];
    At<u64>(loc0, 0) = a2;
    At<u64>(loc0, 0x8) = a3;
    At<u64>(loc10, 0) = a2;
    At<u64>(loc10, 0x8) = a3;
    u64 m6;
    if ((u64)self == (u64)a1) {
        u64 m3;
        if ((u64)self == (u64)a1) {
            m3 = (u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)self;
            u64 l3 = (u64)self + 0x4;
            for (;;) {
                if (l3 == (u64)a1) {
                    break;
                } else {
                    u64 r0 = Fn_7101278B0C(loc0, (u64)At<u32>(l3, 0));
                    u64 m0;
                    if ((((u32)r0 >> 0) & 1) != 0) {
                        m0 = l2;
                    } else {
                        At<u32>(l2, 0) = At<u32>(l3, 0);
                        m0 = (u64)((u64)l2 + 0x4);
                    }
                    l1 = r0;
                    l2 = m0;
                    l3 = (u64)l3 + 0x4;
                    continue;
                }
            }
            m3 = l2;
        }
        m6 = m3;
    } else {
        u64 m5;
        f32 l4 = f0;
        u64 l5 = (u64)self;
        u64 l6 = (u64)self;
        for (;;) {
            u64 r1 = Fn_7101278B0C(loc10, (u64)At<u32>(l6, 0));
            if ((((u32)r1 >> 0) & 1) != 0) {
                if ((u8*)l6 == (u8*)a1) {
                    m5 = l6;
                    break;
                } else {
                    u64 l7 = l6;
                    u8* l8 = (u8*)l6 + 0x4;
                    for (;;) {
                        if (l8 == (u8*)a1) {
                            break;
                        } else {
                            u64 r2 = Fn_7101278B0C(loc0, (u64)At<u32>(l8, 0));
                            u64 m4;
                            if ((((u32)r2 >> 0) & 1) != 0) {
                                m4 = l7;
                            } else {
                                At<u32>(l7, 0) = At<u32>(l8, 0);
                                m4 = (u64)((u64)l7 + 0x4);
                            }
                            l7 = m4;
                            l8 = (u8*)(l8 + 0x4);
                            continue;
                        }
                    }
                    m5 = l7;
                    break;
                }
            } else {
                if ((u64)l6 + 0x4 != (u64)a1) {
                    l5 = r1;
                    l6 = (u64)l6 + 0x4;
                    continue;
                } else {
                    m5 = a1;
                    break;
                }
            }
        }
        m6 = m5;
    }
    return m6;
}
