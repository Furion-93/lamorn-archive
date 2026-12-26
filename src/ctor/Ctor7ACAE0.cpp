// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100F464D8(u64, void*) __asm__("Fn_7100F464D8");

struct Obj7ACAE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg1_7ACAE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Fn_71007ACAE0(Obj7ACAE0* self, Arg1_7ACAE0* a1, u64 a2, f32 f0) __asm__("Fn_71007ACAE0");

// 0x71007ACAE0
Pair2 Fn_71007ACAE0(Obj7ACAE0* self, Arg1_7ACAE0* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u64 v0 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    u64 v2 = self->mUnk00;
    u64 v3 = self->mUnk08;
    u64 m33;
    u64 m35;
    if (v2 != v0 && v3 != v1) {
        u64 m16;
        u64 m17;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = v0;
        u64 l3 = v1;
        u64 l4 = v2;
        u64 l5 = v3;
        for (;;) {
            At<u64>(frame, 0) = l4;
            At<u64>(frame, 0x8) = l5;
            u64 r0 = Fn_7100F464D8(a2, frame);
            u64 m9;
            u64 m7;
            u64 m10;
            u64 m8;
            if ((((u32)r0 >> 0) & 1) == 0) {
                m9 = (u64)((u64)l4 + 0x14);
                m7 = l2;
                m10 = (u64)((u64)l5 + 0x14);
                m8 = l3;
            } else {
                if (l4 != (u64((u64)l2 - 0x14))) {
                    if (l5 != (u64((u64)l3 - 0x14))) {
                        u64 v4 = At<u64>(l2, -0x14);
                        u64 v5 = At<u64>(l2, -0xC);
                        u32 v6 = At<u32>(l2, -4);
                        At<u32>(l4, 0x10) = v6;
                        At<u64>(l4, 0) = v4;
                        At<u64>(l4, 0x8) = v5;
                        u64 v7 = At<u64>(l3, -0x14);
                        u64 v8 = At<u64>(l3, -0xC);
                        u32 v9 = At<u32>(l3, -4);
                        At<u32>(l5, 0x10) = v9;
                        At<u64>(l5, 0) = v7;
                        At<u64>(l5, 0x8) = v8;
                    }
                }
                m9 = l4;
                m7 = (u64)((u64)l2 - 0x14);
                m10 = l5;
                m8 = (u64)((u64)l3 - 0x14);
            }
            if (m9 == m7) {
                m16 = m7;
                m17 = m8;
                break;
            } else {
                if (m10 == m8) {
                    m16 = m7;
                    m17 = m8;
                    break;
                }
                u64 nl1 = r0;
                u64 nl2 = m7;
                u64 nl3 = m8;
                u64 nl4 = m9;
                u64 nl5 = m10;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
            }
        }
        m33 = m16;
        m35 = m17;
    } else {
        m33 = v0;
        m35 = v1;
    }
    return Pair2{m33, m35};
}
