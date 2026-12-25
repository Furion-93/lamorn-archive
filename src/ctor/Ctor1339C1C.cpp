// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_SwapErase33B0D0(void*, void*) __asm__("_Z15SwapErase33B0D0P11Owner33B0D0PP10Pair33B0D0");

struct Obj1339C1C {
    u8 mPad0[0x200];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x5C];
    u64 mUnk260;  // 0x260
};

u64 Init1339C1C(Obj1339C1C* self, f32 f0);

// 0x7101339C1C
u64 Init1339C1C(Obj1339C1C* self, f32 f0) {
    alignas(8) u8 loc8[0x8];
    u64 v0 = (u64)(s32)self->mUnk200;
    u64 m16;
    if ((u32)v0 == 0) {
        m16 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk260;
        u64 t0 = (u64)(v0 << 3);
        u64 l0 = t0;
        u64 l1 = (u64)(u64)(u8*)v1 + 0x4;
        for (;;) {
            f32 v2 = At<f32>((void*)l1, 0x0);
            u64 t1 = (u64)(l0 - 0x8ull);
            f32 t2 = v2 - f0;
            At<f32>((void*)l1, 0x0) = t2;
            if (l0 != 0x8ull) {
                u64 nl0 = t1;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u32 v3 = self->mUnk200;
        u64 m12;
        if (v3 == 0) {
            m12 = (u64)(u64)self;
        } else {
            u64 v4 = self->mUnk260;
            At<u64>(loc8, 0x0) = v4;
            u64 m7;
            f32 l2 = f0;
            u64 l3 = v4;
            u64 l4 = (u64)v3;
            u64 l5 = v4;
            bool again;
#pragma nounroll
            do {  // warm
                f32 v5 = At<f32>((void*)l3, 0x4);  // warm
                u64 m5;  // warm
                u64 m4;  // warm
                u64 m3;  // warm
                if (v5 <= 0.0f) {  // warm
                    u64 r0 = Fn_SwapErase33B0D0((u8*)self + 0x200, (loc8 + 0x0));  // warm
                    u64 v6 = self->mUnk260;  // warm
                    u32 v7 = self->mUnk200;  // warm
                    m5 = v6;  // warm
                    m4 = (u64)v7;  // warm
                    m3 = r0;  // warm
                } else {
                    m5 = l5;  // warm
                    m4 = l4;  // warm
                    m3 = (u64)(u64)(u8*)l3 + 0x8;  // warm
                }
                u64 t3 = (u64)(m5 + ((u64)(s32)(u32)m4 << 3));  // warm
                At<u64>(loc8, 0x0) = m3;  // warm
                again = m3 != t3;  // warm
                m7 = m3;  // warm
                u64 nl3 = m3;  // warm
                u64 nl4 = m4;  // warm
                u64 nl5 = m5;  // warm
                l3 = nl3;  // warm
                l4 = nl4;  // warm
                l5 = nl5;  // warm
            } while (again);  // warm
            m12 = m7;
        }
        m16 = m12;
    }
    return m16;
}
