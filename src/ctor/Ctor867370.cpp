// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj867370;

struct Arg2_867370 {
    u32 mUnk00;  // 0x00
};

u64 Fn_7100867370(Obj867370* self, u64 a1, Arg2_867370* a2) __asm__("Fn_7100867370");

// 0x7100867370
u64 Fn_7100867370(Obj867370* self, u64 a1, Arg2_867370* a2) {
    if ((u64)self == (u64)a1) {
        return a1;
    } else {
        u32 v0 = a2->mUnk00;
        u64 l0 = (u64)self;
        u64 l1 = (u64)self;
        for (;;) {
            u32 v1 = At<u32>(l1, 0);
            if (v1 == v0) {
                if (l1 == (u64)a1) {
                    return l1;
                } else {
                    if ((u64)l1 + 0x14 != (u64)a1) {
                        u64 m3;
                        u64 l2 = l1;
                        u64 l3 = (u64)l1 + 0x14;
                        for (;;) {
                            u64 nl3 = (u64)l3 + 0x14;
                            u32 v2 = At<u32>(l3, 0);
                            u32 v3 = a2->mUnk00;
                            u64 m0;
                            if (v2 == v3) {
                                m0 = l2;
                            } else {
                                u64 v4 = At<u64>(l3, 0);
                                u64 v5 = At<u64>(l3, 0x8);
                                At<u32>(l2, 0x10) = At<u32>(l3, 0x10);
                                At<u64>(l2, 0) = v4;
                                At<u64>(l2, 0x8) = v5;
                                m0 = (u64)((u64)l2 + 0x14);
                            }
                            if ((u64)((u64)l3 + 0x14) == (u64)a1) {
                                m3 = m0;
                                break;
                            } else {
                                l2 = m0;
                                l3 = nl3;
                                continue;
                            }
                        }
                        return m3;
                    } else {
                        return l1;
                    }
                }
            } else {
                if ((u64)l1 + 0x14 != (u64)a1) {
                    l0 = a1;
                    l1 = (u64)l1 + 0x14;
                    continue;
                } else {
                    return a1;
                }
            }
        }
    }
}
