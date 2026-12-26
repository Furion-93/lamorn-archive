// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710032346C(void*, u32, void*) __asm__("Fn_710032346C");

struct Obj7CAE24 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
};

struct Arg1_7CAE24 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    f32 mUnk10;  // 0x10
};

u64 Fn_71007CAE24(Obj7CAE24* self, Arg1_7CAE24* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71007CAE24");

// 0x71007CAE24
u64 Fn_71007CAE24(Obj7CAE24* self, Arg1_7CAE24* a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x64];
    u64 v0 = (u64)(s32)a1->mUnk00;
    u8* t0 = (u8*)((u64)((u8*)a1 + 0x4) + (v0 << 3));
    At<u64>(t0, 0) = 0x7F7FFFFF00000000;
    u64 v1 = (u64)(s32)a1->mUnk00;
    a1->mUnk00 = (u32)(u64)((u64)v1 + 0x1);
    u8* t1 = (u8*)((u64)((u64)((u64)a1 + 0x4) + ((u64)((u64)v1 + 0x1) << 3)));
    At<u32>(t1, 0) = 0;
    At<u32>(t1, 0x4) = 0xFF7FFFFF;
    u32 v2 = a1->mUnk00;
    u32 t2 = (u32)(v2 + 1);
    a1->mUnk00 = t2;
    u32 v3 = self->mUnk10;
    u64 m27;
    if ((s32)v3 >= (s32)2) {
        u64 m21;
        u64 m18;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)self;
        u64 l4 = 0;
        u64 l5 = 0;
        for (;;) {
            At<u32>(locC, 0) = 0;
            u64 r0 = Fn_710032346C(self, (u64)(u32)l4, (locC + 0));
            u32 v4 = At<u32>(locC, 0);
            u64 m12;
            if (v4 == 0) {
                m12 = l5;
            } else {
                if (!((s32)v4 < (s32)1)) {
                    f32 l6 = a1->mUnk08;
                    u64 l7 = (u64)v4;
                    u64 l8 = (u64)(locC + 0x4);
                    for (;;) {
                        f32 v6 = At<f32>(l8, 0x4);
                        f32 m0;
                        if (!(v6 < l6)) {
                            m0 = l6;
                        } else {
                            u64 v7 = At<u64>(l8, 0);
                            At<u64>(a1, 0x4) = v7;
                            u64 t3 = (u64)(v7 >> 32);
                            m0 = __builtin_bit_cast(f32, (u32)t3);
                        }
                        if (!(!(v6 > a1->mUnk10))) {
                            At<u64>(a1, 0xC) = At<u64>(l8, 0);
                        }
                        u64 t5 = (u64)(l7 - 1);
                        if (l7 == 1) {
                            break;
                        }
                        l6 = m0;
                        l7 = t5;
                        l8 = (u64)((u64)l8 + 0x8);
                    }
                }
                m12 = 1;
            }
            u32 v10 = self->mUnk10;
            u32 t6 = (u32)((u32)l4 + 1);
            u32 t7 = (u32)(v10 - 1);
            if ((s32)t6 < (s32)t7) {
                l3 = r0;
                l4 = (u64)t6;
                l5 = m12;
                continue;
            }
            m21 = m12;
            m18 = r0;
            break;
        }
        if (!((((u32)m21 >> 0) & 1) != 0)) {
            At<u32>(a1, 0x8) = 0;
            At<u32>(a1, 0x10) = 0;
        }
        m27 = m18;
    } else {
        At<u32>(a1, 0x8) = 0;
        At<u32>(a1, 0x10) = 0;
        m27 = (u64)self;
    }
    return m27;
}
