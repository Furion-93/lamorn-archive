// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100B1453C(u64, u64, u64) __asm__("Fn_7100B1453C");

struct ObjB14490;

struct Arg2_B14490 {
    u64 mUnk00;  // 0x00
};

u64 Fn_7100B14490(ObjB14490* self, u64 a1, Arg2_B14490* a2, u64 a3, f32 f0) __asm__("Fn_7100B14490");

// 0x7100B14490
u64 Fn_7100B14490(ObjB14490* self, u64 a1, Arg2_B14490* a2, u64 a3, f32 f0) {
    u64 m6;
    if ((u8*)a1 == (u8*)self) {
        u64 m3;
        if ((u8*)a1 == (u8*)self) {
            m3 = (u64)self;
        } else {
            f32 l0 = f0;
            u64 l1 = (u64)self;
            u64 l2 = (u64)self;
            u64 l3 = (u64)self + 0x4;
            for (;;) {
                if ((u8*)a1 == (u8*)l3) {
                    break;
                } else {
                    u64 r0 = Fn_7100B1453C(At<u64>(a2->mUnk00, 0x38), a3, (u64)At<u32>(l3, 0));
                    u64 m0;
                    if ((((u32)r0 >> 0) & 1) == 0) {
                        At<u32>(l2, 0) = At<u32>(l3, 0);
                        m0 = (u64)((u64)l2 + 0x4);
                    } else {
                        m0 = l2;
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
            u64 r1 = Fn_7100B1453C(At<u64>(a2->mUnk00, 0x38), a3, (u64)At<u32>(l6, 0));
            if ((((u32)r1 >> 0) & 1) == 0) {
                if ((u8*)a1 != (u8*)((u64)l6 + 0x4)) {
                    l5 = r1;
                    l6 = (u64)l6 + 0x4;
                    continue;
                } else {
                    m5 = a1;
                    break;
                }
            } else {
                if ((u8*)a1 == (u8*)l6) {
                    m5 = l6;
                    break;
                } else {
                    u64 l7 = l6;
                    u64 l8 = (u64)l6 + 0x4;
                    for (;;) {
                        if ((u8*)a1 == (u8*)l8) {
                            break;
                        } else {
                            u64 r2 = Fn_7100B1453C(At<u64>(a2->mUnk00, 0x38), a3, (u64)At<u32>(l8, 0));
                            u64 m4;
                            if ((((u32)r2 >> 0) & 1) == 0) {
                                At<u32>(l7, 0) = At<u32>(l8, 0);
                                m4 = (u64)((u64)l7 + 0x4);
                            } else {
                                m4 = l7;
                            }
                            l7 = m4;
                            l8 = (u64)l8 + 0x4;
                            continue;
                        }
                    }
                    m5 = l7;
                    break;
                }
            }
        }
        m6 = m5;
    }
    return m6;
}
