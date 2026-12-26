// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj7FF790;

struct Arg2_7FF790 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71007FF790(Obj7FF790* self, u64 a1, Arg2_7FF790* a2) __asm__("Fn_71007FF790");

// 0x71007FF790
u64 Fn_71007FF790(Obj7FF790* self, u64 a1, Arg2_7FF790* a2) {
    u64 m7;
    if ((u64)self != (u64)a1) {
        u64 m5;
        u64 l0 = a1;
        u64 l1 = (u64)self + 0x28;
        for (;;) {
            if (a2->mUnk00 != At<u32>(l1, -8)) {
                if (l1 == (u64)a1) {  // cold
                    m5 = a1;
                    break;
                } else {  // cold
                    l0 = a1;
                    l1 = (u64)l1 + 0x28;
                    continue;
                }
            } else {
                if ((u64)((u64)l1 - 0x28) == (u64)a1) {
                    m5 = a1;
                    break;
                } else {
                    u64 l2 = (u64)l1 - 0x28;
                    u64 l3 = l1;
                    for (;;) {
                        if (l3 == (u64)a1) {
                            break;
                        } else {
                            u32 v2 = At<u32>(l3, 0x20);
                            u32 v3 = a2->mUnk00;
                            u64 m2;
                            if (v3 == v2) {
                                m2 = l2;
                            } else {
                                if (l3 != l2) {
                                    At<u64>(l2, 0) = At<u64>(l3, 0);
                                    u64 v5 = At<u64>(l3, 0x8);
                                    u64 v6 = At<u64>(l3, 0x10);
                                    At<u64>(l2, 0x8) = v5;
                                    At<u64>(l2, 0x10) = v6;
                                    u64 v7 = At<u64>(l3, 0x18);
                                    At<u64>(l2, 0x18) = v7;
                                    if (v7 != 0) {
                                        At<u64>(l2, 0) = l2;
                                    }
                                }
                                At<u32>(l2, 0x20) = At<u32>(l3, 0x20);
                                m2 = (u64)((u64)l2 + 0x28);
                            }
                            l2 = m2;
                            l3 = (u64)l3 + 0x28;
                            continue;
                        }
                    }
                    m5 = l2;
                    break;
                }
            }
        }
        m7 = m5;
    } else {
        m7 = a1;
    }
    return m7;
}
