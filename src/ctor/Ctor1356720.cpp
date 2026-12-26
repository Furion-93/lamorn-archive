// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj1356720;

struct Arg2_1356720 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7101356720(Obj1356720* self, u64 a1, Arg2_1356720* a2) __asm__("Fn_7101356720");

// 0x7101356720
u64 Fn_7101356720(Obj1356720* self, u64 a1, Arg2_1356720* a2) {
    u64 m9;
    if ((u64)self == (u64)a1) {
        u64 m3;
        if ((u64)self == (u64)a1) {
            m3 = (u64)self;
        } else {
            u64 l0 = (u64)self;
            u64 l1 = (u64)self + 0x14;
            for (;;) {
                if (l1 == (u64)a1) {
                    break;
                } else {
                    u32 v0 = At<u32>(l1, 0xC);
                    u32 v1 = a2->mUnk00;
                    u64 m0;
                    if (v0 == v1) {
                        m0 = l0;
                    } else {
                        u64 v2 = At<u64>(l1, 0);
                        u64 v3 = At<u64>(l1, 0x8);
                        At<u8>(l0, 0x10) = At<u8>(l1, 0x10);
                        At<u64>(l0, 0) = v2;
                        At<u64>(l0, 0x8) = v3;
                        m0 = (u64)((u64)l0 + 0x14);
                    }
                    l0 = m0;
                    l1 = (u64)l1 + 0x14;
                    continue;
                }
            }
            m3 = l0;
        }
        m9 = m3;
    } else {
        u32 v5 = a2->mUnk00;
        u64 m7;
        u64 l2 = (u64)self;
        for (;;) {
            if (At<u32>(l2, 0xC) == v5) {
                if ((u8*)l2 == (u8*)a1) {
                    m7 = l2;
                    break;
                } else {
                    u64 l3 = l2;
                    u8* l4 = (u8*)l2 + 0x14;
                    for (;;) {
                        if (l4 == (u8*)a1) {
                            break;
                        } else {
                            u32 v7 = At<u32>(l4, 0xC);
                            u32 v8 = a2->mUnk00;
                            u64 m4;
                            if (v7 == v8) {
                                m4 = l3;
                            } else {
                                u64 v9 = At<u64>(l4, 0);
                                u64 v10 = At<u64>(l4, 0x8);
                                At<u8>(l3, 0x10) = At<u8>(l4, 0x10);
                                At<u64>(l3, 0) = v9;
                                At<u64>(l3, 0x8) = v10;
                                m4 = (u64)((u64)l3 + 0x14);
                            }
                            l3 = m4;
                            l4 = (u8*)(l4 + 0x14);
                            continue;
                        }
                    }
                    m7 = l3;
                    break;
                }
            } else {
                if ((u64)l2 + 0x14 != (u64)a1) {
                    l2 = (u64)((u64)l2 + 0x14);
                    continue;
                } else {
                    m7 = a1;
                    break;
                }
            }
        }
        m9 = m7;
    }
    return m9;
}
