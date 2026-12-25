// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710032346C(void*, u32, void*) __asm__("Fn_710032346C");

struct Obj7CAE24 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
};

u64 Fn_71007CAE24(Obj7CAE24* self, u8* a1, f32 f0, f32 f1, f32 f2) __asm__("Fn_71007CAE24");

// 0x71007CAE24
u64 Fn_71007CAE24(Obj7CAE24* self, u8* a1, f32 f0, f32 f1, f32 f2) {
    alignas(4) u8 locC[0x64];
    u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
    u64 t0 = (u64)((u8*)a1 + 0x4) + (v0 << 3);
    At<u64>((void*)t0, 0x0) = 0x7F7FFFFF00000000;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x0);
    At<u32>(a1, 0x0) = (u32)(u64)((u64)v1 + 0x1);
    u64 t1 = (u64)((u64)((u64)a1 + 0x4) + ((u64)((u64)v1 + 0x1) << 3));
    At<u32>((void*)t1, 0x0) = 0x0;
    At<u32>((void*)t1, 0x4) = 0xFF7FFFFF;
    u32 v2 = At<u32>(a1, 0x0);
    u32 t2 = (u32)(v2 + 0x1u);
    At<u32>(a1, 0x0) = t2;
    u32 v3 = self->mUnk10;
    u64 m27;
    if ((s32)v3 >= (s32)0x2u) {
        u64 m21;
        u64 m18;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        u64 l3 = (u64)(u64)self;
        u64 l4 = 0x0;
        u64 l5 = 0x0;
        for (;;) {
            At<u32>(locC, 0x0) = 0x0;
            u64 r0 = Fn_710032346C(self, (u64)(u32)l4, (locC + 0x0));
            u32 v4 = At<u32>(locC, 0x0);
            u64 m12;
            if (v4 == 0) {
                m12 = l5;
            } else {
                if (!((s32)v4 < (s32)0x1u)) {
                    f32 v5 = At<f32>(a1, 0x8);
                    f32 l6 = v5;
                    u64 l7 = (u64)v4;
                    u64 l8 = (u64)(u64)(locC + 0x4);
                    for (;;) {
                        f32 v6 = At<f32>((void*)l8, 0x4);
                        f32 m0;
                        if (!(v6 < l6)) {
                            m0 = l6;
                        } else {
                            u64 v7 = At<u64>((void*)l8, 0x0);
                            At<u64>(a1, 0x4) = v7;
                            u64 t3 = (u64)(v7 >> 32);
                            f32 t4 = __builtin_bit_cast(f32, (u32)t3);
                            m0 = t4;
                        }
                        f32 v8 = At<f32>(a1, 0x10);
                        if (!(!(v6 > v8))) {
                            u64 v9 = At<u64>((void*)l8, 0x0);
                            At<u64>(a1, 0xC) = v9;
                        }
                        u64 t5 = (u64)(l7 - 0x1ull);
                        if (l7 != 0x1ull) {
                            f32 nl6 = m0;
                            u64 nl7 = t5;
                            u64 nl8 = (u64)((u64)l8 + 0x8);
                            l6 = nl6;
                            l7 = nl7;
                            l8 = nl8;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m12 = 0x1;
            }
            u32 v10 = self->mUnk10;
            u32 t6 = (u32)((u32)l4 + 0x1u);
            u32 t7 = (u32)(v10 - 0x1u);
            if ((s32)t6 < (s32)t7) {
                u64 nl3 = r0;
                u64 nl4 = (u64)t6;
                u64 nl5 = m12;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m21 = m12;
                m18 = r0;
                break;
            }
        }
        if (!((((u32)m21 >> 0) & 1) != 0)) {
            At<u32>(a1, 0x8) = 0x0;
            At<u32>(a1, 0x10) = 0x0;
        }
        m27 = m18;
    } else {
        At<u32>(a1, 0x8) = 0x0;
        At<u32>(a1, 0x10) = 0x0;
        m27 = (u64)(u64)self;
    }
    return m27;
}
