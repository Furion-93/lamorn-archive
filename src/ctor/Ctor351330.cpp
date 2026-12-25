// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj351330 {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x14];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

Floats3f Init351330(Obj351330* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2);

// 0x7100351330
Floats3f Init351330(Obj351330* self, u64 a1, u64 a2, f32 f0, f32 f1, f32 f2) {
    u64 v0 = self->mUnk30;
    u64 t0 = (u64)((u64)a1 - v0);
    u32 v1 = self->mUnk00;
    u64 t1 = (u64)((u64)a2 - v0);
    u64 t2 = (u64)((s64)t0 >> 2);
    u64 t3 = (u64)((s64)t1 >> 2);
    u32 t4 = (u32)((u32)t2 - (u32)t3);
    u32 t5 = (u32)(v1 + t4);
    self->mUnk00 = t5;
    u32 v2 = (u32)self->mUnk04;
    if (v2 != 0) {
        u64 v3 = self->mUnk28;
        u64 m15;
        if ((u8*)t2 == (u8*)t3) {
            m15 = v3;
        } else {
            u64 v4 = (u64)(s32)self->mUnk20;
            u64 m5;
            u64 m8;
            if ((u8*)t3 != (u8*)v4) {
                u64 t6 = (u64)(t3 << 2);
                u64 m0;
                u64 l0 = t6;
                u64 l1 = t2;
                for (;;) {
                    u64 t7 = (u64)((u8*)v3) + l0;
                    u32 v5 = At<u32>((void*)t7, 0x0);
                    u64 t8 = (u64)((u8*)v3) + l0;
                    At<u32>((void*)t8, 0x0) = 0xFFFFFFFF;
                    u64 t9 = (u64)(v3 + (u64)(u64)((u8*)l0 + 0x4));
                    u64 t10 = (u64)&((f32*)(v3))[l1];
                    At<u32>((void*)t10, 0x0) = v5;
                    u64 v6 = self->mUnk28;
                    u64 v7 = (u64)(s32)self->mUnk20;
                    u64 t11 = (u64)(v6 + (v7 << 2));
                    if ((u8*)t9 == (u8*)t11) {
                        m0 = v6;
                        break;
                    } else {
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    }
                }
                m5 = m0;
                m8 = (u64)(u64)(u8*)l1 + 0x1;
            } else {
                m5 = v3;
                m8 = t2;
            }
            self->mUnk20 = (u32)m8;
            m15 = m5;
        }
        self->mUnk30 = m15;
        return Floats3f{f0, f1, f2};
    } else {
        if (!((u8*)t2 == (u8*)t3)) {
            u64 v8 = (u64)(s32)self->mUnk08;
            u64 m20;
            if ((u8*)t3 != (u8*)v8) {
                u64 t12 = (u64)((u64)(u64)((u8*)self + 0xC) + (t3 << 2));
                u64 l2 = t12;
                u64 l3 = t2;
                for (;;) {
                    u32 v9 = At<u32>((void*)l2, 0x0);
                    At<u32>((void*)l2, 0x0) = 0xFFFFFFFF;
                    u64 t13 = (u64)((u8*)self + 0xC) + (l3 << 2);
                    At<u32>((void*)t13, 0x0) = v9;
                    u64 v10 = (u64)(s32)self->mUnk08;
                    u64 t14 = (u64)((u64)(u64)((u8*)self + 0xC) + (v10 << 2));
                    if ((u8*)((u8*)l2 + 0x4) == (u8*)t14) {
                        break;
                    } else {
                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                        u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    }
                }
                m20 = (u64)(u64)(u8*)l3 + 0x1;
            } else {
                m20 = t2;
            }
            self->mUnk08 = (u32)m20;
        }
        return Floats3f{f0, f1, f2};
    }
}
