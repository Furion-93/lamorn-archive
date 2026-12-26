// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 RBTreeNext(u64, u64) __asm__("_Z10RBTreeNextP12RBTreeAnchorP6RBNode");

struct ObjA0E7F0;

struct Arg4_A0E7F0 {
    u8 mPad00[0xD24];
    u32 mUnkD24;  // 0xD24
    u8 mUnkD28;  // 0xD28
    u8 mPadD29[0x3];
    u32 mUnkD2C;  // 0xD2C
};

Pair2 Fn_7100A0E7F0(ObjA0E7F0* self, u64 a1, u64 a2, u64 a3, Arg4_A0E7F0* a4, f32 f0) __asm__("Fn_7100A0E7F0");

// 0x7100A0E7F0
Pair2 Fn_7100A0E7F0(ObjA0E7F0* self, u64 a1, u64 a2, u64 a3, Arg4_A0E7F0* a4, f32 f0) {
    u64 m19;
    if ((u64)self != (u64)a2) {
        goto tail0;
    }
    {
        if (!((u64)a1 == (u64)a3)) {
            goto tail0;
        }
        m19 = (u64)self;
        goto tail1;
    }
    tail0:;
    {
        u64 m5;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = (u64)self;
        for (;;) {
            u32 v0 = At<u32>(l2, 0x38);
            u32 v1 = a4->mUnkD2C;
            if (v0 != v1) {
                m5 = l2;
                break;
            }
            u32 v2 = At<u8>(l2, 0x34);
            u32 v3 = (u32)a4->mUnkD28;
            if (v2 == 0) {
                goto tail2;
            } else {
                if (v3 == 0) {
                    goto tail2;
                } else {
                    u32 v4 = At<u32>(l2, 0x30);
                    u32 v5 = a4->mUnkD24;
                    if (v4 != v5) {
                        m5 = l2;
                        break;
                    }
                    goto tail3;
                }
                tail3:;
                {
                    u64 r0 = RBTreeNext(a1, l2);
                    if (r0 != (u64)a2) {
                        u64 nl1 = r0;
                        u64 nl2 = r0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                    if ((u64)a1 != (u64)a3) {
                        u64 nl1 = r0;
                        u64 nl2 = r0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                    m5 = a2;
                    break;
                }
            }
            tail2:;
            {
                if (((((v2 != 0) ^ (v3 != 0)) >> 0) & 1) == 0) {
                    u64 r1 = RBTreeNext(a1, l2);
                    if (r1 != (u64)a2) {
                        u64 nl1 = r1;
                        u64 nl2 = r1;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                    if ((u64)a1 != (u64)a3) {
                        u64 nl1 = r1;
                        u64 nl2 = r1;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                    m5 = a2;
                    break;
                }
                m5 = l2;
                break;
            }
        }
        m19 = m5;
    }
    tail1:;
    return Pair2{m19, a1};
}
