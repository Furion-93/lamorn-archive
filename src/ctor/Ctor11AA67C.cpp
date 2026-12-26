// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj11AA67C {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

struct Arg1_11AA67C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg2_11AA67C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void Fn_71011AA67C(Obj11AA67C* self, Arg1_11AA67C* a1, Arg2_11AA67C* a2, u64 a3) __asm__("Fn_71011AA67C");

// 0x71011AA67C
void Fn_71011AA67C(Obj11AA67C* self, Arg1_11AA67C* a1, Arg2_11AA67C* a2, u64 a3) {
    self->mUnk08 = 1;
    u64 v0 = a1->mUnk08;
    if (v0 != 0) {
        u64 v1 = a1->mUnk00;
        u32 t0 = (u32)(s16)(u32)a3;
        u64 l0 = v0 << 1;
        u64 l1 = v1;
        for (;;) {
            u32 v2 = a2->mUnk00;
            u64 t2 = (u64)(s32)a2->mUnk04;
            u32 t3 = (u32)t2 + 1;
            a2->mUnk04 = t3;
            u32 t4 = t3 - v2;
            if (!((s32)t3 < (s32)v2)) {
                a2->mUnk04 = t4;  // cold
            }
            u8* v4 = (u8*)self->mUnk18;
            u32 v5 = self->mUnk08;
            u64 t5 = (u64)(v4) + (t2 << 1);
            u32 v6 = (u32)(s16)At<u16>(t5, 0);
            u32 t6 = v6 == 0 && v5 != 0;
            self->mUnk08 = (u8)t6;
            u32 t7 = v6 * t0;
            u32 t9 = (u32)(((s32)t7 < 0) ? (t7 + 0x3FFFu) : t7);
            At<u16>(l1, 0) = (u16)(t9 >> 14);
            u32 v7 = self->mUnk10;
            u32 v8 = self->mUnk04;
            u8* v9 = (u8*)self->mUnk18;
            u32 t11 = (u32)(((s32)t3 < (s32)v7) ? t3 : 0);
            u64 t12 = (u64)(v9) + ((u64)(s32)t11 << 1);
            u32 v10 = (u32)(s16)At<u16>(t12, 0);
            u32 t14 = (v10 + v6) * v8;
            u32 t16 = (u32)(((s32)t14 < 0) ? (t14 + 0x3FFFu) : t14);
            u64 t17 = l0 - 2;
            u64 t19 = (u64)(v9) + (t2 << 1);
            At<u16>(t19, 0) = (u16)(t16 >> 14);
            if (l0 == 2) {
                break;
            }
            l0 = t17;  // cold
            l1 = (u64)l1 + 0x2;  // cold
        }
    }
}
