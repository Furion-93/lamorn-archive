// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

f32 FastSqrtOutOfLine(void*, u64, f32) __asm__("_Z17FastSqrtOutOfLinef");

struct ObjDCFF38 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

f32 InitDCFF38(ObjDCFF38* self, u64 a1, u32 a2);

// 0x7100DCFF38
f32 InitDCFF38(ObjDCFF38* self, u64 a1, u32 a2) {
    u32 v0 = self->mUnk20;
    u32 t0 = v0 * (u32)a2;
    u32 v1 = self->mUnk18;
    f32 m17;
    u64 m20;
    if (v1 == 0) {
        u64 m8;
        u64 m6;
        if ((u32)a2 == 0) {
            m8 = 0;
            m6 = a1;
        } else {
            u64 t1 = (u64)((u64)a1 + ((u64)(u32)t0 << 2));
            u64 t2 = (u64)(u32)a2 << 2;
            u64 t3 = (u64)((u64)a1 + ((u64)(u32)a2 << 2));
            u64 m5;
            u64 l0 = a1;
            u64 l1 = 0;
            for (;;) {
                u32 m3;
                if (l0 >= t1) {
                    m3 = 0;
                } else {
                    u32 m0;
                    u64 l2 = 0;
                    u64 l3 = l0;
                    for (;;) {
                        u64 t4 = l3 + t2;
                        u32 t5 = At<u32>(l3, 0) + (u32)l2;
                        if (t4 < t1) {
                            l2 = (u64)t5;
                            l3 = t4;
                            continue;
                        } else {
                            m0 = t5;
                            break;
                        }
                    }
                    m3 = m0;
                }
                u64 t6 = l1 + (u64)(s64)(s32)m3 * (u64)(s64)(s32)m3;
                if ((u64)((u8*)l0 + 0x4) != t3) {
                    l0 = (u64)l0 + 0x4;
                    l1 = t6;
                    continue;
                } else {
                    m5 = t6;
                    break;
                }
            }
            m8 = m5;
            m6 = (u64)l0 + 0x4;
        }
        u64 t7 = (u64)(u32)a2 << 15;
        f32 v3 = self->mUnk24;
        f32 t9 = (f32)(s64)(t7 == 0 ? 0 : m8 / t7);
        f32 r0 = FastSqrtOutOfLine(self, m6, t9 * 3.0517578125e-05f);
        f32 t11 = v3 + r0;
        self->mUnk24 = t11 * 0.5f;
        m17 = t11;
        m20 = 0;
    } else {
        f32 m12;
        if (t0 == 0) {
            m12 = 0.0f;
        } else {
            u32 m10;
            u64 l4 = a1;
            u64 l5 = 0;
            u64 l6 = (u64)t0 << 2;
            for (;;) {
                u32 v4 = At<u32>(l4, 0);
                u32 t14 = (u32)(((s32)(v4 - 0) < 0) ? -v4 : v4);
                u32 t15 = (u32)(((s32)t14 > (s32)(u32)l5) ? t14 : (u32)l5);
                u64 t16 = l6 - 4;
                if (l6 == 4) {
                    m10 = t15;
                    break;
                }
                l4 = (u64)l4 + 0x4;
                l5 = (u64)t15;
                l6 = t16;
            }
            f32 t17 = (f32)(s32)m10;
            m12 = t17 * 3.0517578125e-05f;
        }
        self->mUnk24 = m12;
        m17 = m12;
        m20 = (u64)self;
    }
    return m17;
}
