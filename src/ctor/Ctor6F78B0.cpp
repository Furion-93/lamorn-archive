// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 DelegateEquals(void*, u64) __asm__("_Z14DelegateEqualsPK9Delegate3S1_");

struct Obj6F78B0;

struct Arg2_6F78B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u64 Fn_71006F78B0(Obj6F78B0* self, u64 a1, Arg2_6F78B0* a2, f32 f0) __asm__("Fn_71006F78B0");

// 0x71006F78B0
u64 Fn_71006F78B0(Obj6F78B0* self, u64 a1, Arg2_6F78B0* a2, f32 f0) {
    alignas(16) u8 frame[0x20];
    u64 v0 = a2->mUnk00;
    u64 v1 = a2->mUnk08;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 v2 = a2->mUnk10;
    u64 v3 = a2->mUnk18;
    At<u64>(frame, 0x10) = v2;
    At<u64>(frame, 0x18) = v3;
    if (v3 != 0) {
        At<void*>(frame, 0) = frame;
    }
    u64 m4;
    f32 l0 = f0;
    u64 l1 = (u64)self;
    u64 l2 = (u64)self;
    for (;;) {
        if (l2 == (u64)a1) {
            m4 = a1;
            break;
        } else {
            u64 r0 = DelegateEquals(frame, l2);
            if ((((u32)r0 >> 0) & 1) != 0) {
                if (l2 == (u64)a1) {
                    m4 = l2;
                    break;
                } else {
                    if ((u8*)a1 != (u8*)((u64)l2 + 0x20)) {
                        u64 m1;
                        u64 l3 = l2;
                        u64 l4 = (u64)l2 + 0x20;
                        for (;;) {
                            u64 r1 = DelegateEquals(a2, l4);
                            u64 m0;
                            if ((((u32)r1 >> 0) & 1) == 0) {
                                if (!((u8*)l3 == (u8*)l4)) {
                                    At<u64>(l3, 0) = At<u64>(l4, 0);
                                    u64 v5 = At<u64>(l4, 0x8);
                                    u64 v6 = At<u64>(l4, 0x10);
                                    At<u64>(l3, 0x8) = v5;
                                    At<u64>(l3, 0x10) = v6;
                                    u64 v7 = At<u64>(l4, 0x18);
                                    At<u64>(l3, 0x18) = v7;
                                    if (v7 != 0) {
                                        At<u64>(l3, 0) = l3;
                                    }
                                }
                                m0 = (u64)((u64)l3 + 0x20);
                            } else {
                                m0 = l3;
                            }
                            if ((u64)((u64)l4 + 0x20) == (u64)a1) {
                                m1 = m0;
                                break;
                            } else {
                                l3 = m0;
                                l4 = (u64)l4 + 0x20;
                                continue;
                            }
                        }
                        m4 = m1;
                        break;
                    } else {
                        m4 = l2;
                        break;
                    }
                }
            } else {
                l1 = r0;
                l2 = (u64)l2 + 0x20;
                continue;
            }
        }
    }
    return m4;
}
