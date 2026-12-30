// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "util/Opaque.h"
#include "types.h"
#include "util/RawMemory.h"

struct Obj9FEB20;

struct Arg2_9FEB20 {
    u32 mUnk00;  // 0x00
};

u64 Fn_71009FEB20(Obj9FEB20* self, u8* a1, Arg2_9FEB20* a2) __asm__("_Z10Init9FEB20P9Obj9FEB20mPh");

// 0x71009FEB20
[[gnu::cold]] u64 Fn_71009FEB20(Obj9FEB20* self, u8* a1, Arg2_9FEB20* a2) {
    auto* keep = Opaque(a1);
    u64 m3;
    if ((u64)self == (u64)a1) {
        m3 = (u64)a1;
    } else {
        u32 v0 = a2->mUnk00;
        u64 m1;
        u8* l0 = (u8*)self;
        for (;;) {
            if (At<u32>(l0, 0) == v0) {
                if (l0 == (u8*)keep) {
                    m1 = (u64)l0;
                    break;
                } else {
                    u8* l2 = l0 + 0x4;
                    u8* l1 = l0;
                    for (;;) {  // warm
                        if (l2 != (u8*)keep) {
                            u64 v2 = At<u32>(l2, 0);
                            u64 m0;
                            u64 v3 = a2->mUnk00;
                            if (v2 == v3) {
                                m0 = (u64)l1;
                            } else {
                                At<u32>(l1, 0) = v2;
                                m0 = (u64)(l1 + 0x4);
                            }
                            l1 = (u8*)(m0);
                            l2 = l2 + 0x4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m1 = (u64)l1;
                    break;
                }
            } else {
                auto rhs = (u8*)keep;
                auto lhs = (0x4 + l0);
                if (lhs != rhs) {
                    l0 = l0 + 0x4;
                    continue;
                } else {
                    m1 = (s64)keep;
                    break;
                }
            }
        }
        m3 = m1;
    }
    return m3;
}
