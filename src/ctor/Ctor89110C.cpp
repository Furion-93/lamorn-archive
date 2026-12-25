// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Pair2 {
    u64 x, y;
};

u64 Fn_71001FA0B8(u64, u64) __asm__("Fn_71001FA0B8");
u64 Fn_71008911C0(u64, u64, u64) __asm__("Fn_71008911C0");

struct Obj89110C {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    u64 mUnk18;  // 0x18
    u8 mPad20[0x8];
    u64 mUnk28;  // 0x28
};

Pair2 Fn_710089110C(Obj89110C* self, u64 a1) __asm__("Fn_710089110C");

// 0x710089110C
Pair2 Fn_710089110C(Obj89110C* self, u64 a1) {
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk28;
    u64 t0 = (u64)(v0 + (v1 << 4));
    u64 v2 = (u64)(s32)self->mUnk00;
    u64 r0 = Fn_71008911C0(v0, t0, a1);
    u64 m22;
    if (t0 != r0) {
        m22 = r0;
    } else {
        u64 m14;
        if (v1 == v2) {
            m14 = t0;
        } else {
            u64 t1 = (u64)(v2 << 4);
            u64 t2 = (u64)(v0 + (v2 << 4));
            u64 t3 = (u64)(t1 - (v1 << 4));
            u64 m6;
            u64 l0 = t0;
            u64 l1 = t3;
            for (;;) {  // warm
                u64 t4 = (u64)(l1 - 0x10ull);  // warm 10
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x10;  // warm 10
                u64 r1 = Fn_71001FA0B8(a1, l0);  // warm 10
                if ((((u32)r1 >> 0) & 1) != 0) {  // warm 10
                    m6 = l0;  // warm 10
                    break;  // warm 10
                } else {
                    if (l1 != 0x10ull) {  // warm 10
                        u64 nl1 = t4;  // warm 10
                        l0 = nl0;  // warm 10
                        l1 = nl1;  // warm 10
                        continue;  // warm 10
                    } else {
                        m6 = t2;  // warm 10
                        break;  // warm 10
                    }
                }
            }
            m14 = m6;
        }
        m22 = m14;
    }
    u64 v3 = self->mUnk18;
    u64 t5 = (u64)(m22 - v0);
    u64 t6 = (u64)((s64)t5 >> 4);
    u64 t7 = (u64)(v3 + t6 * 0x48ull);
    return Pair2{m22, t7};
}
