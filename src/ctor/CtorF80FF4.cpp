// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF80FF4 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x2C];
    u64 mUnkF8;  // 0xF8
    u32 mUnk100;  // 0x100
    u8 mPad104[0x44B];
    u8 mUnk54F;  // 0x54F
};

u64 GetF80FF4(ObjF80FF4* self, u64 a1, u64 a2, f32 f0);

// 0x7100F80FF4
u64 GetF80FF4(ObjF80FF4* self, u64 a1, u64 a2, f32 f0) {
    u32 v0 = (u32)self->mUnk54F;
    if (v0 != 0) {
        u32 v1 = self->mUnkC8;
        u64 m15;
        u64 m13;
        if ((u32)(v1 + 0x1u) == 0) {
            m15 = 0x0;  // cold
            m13 = (u64)(u64)self;  // cold
        } else {
            u64 t0 = (u64)((u64)v1 & 0x1FFFFull);
            u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
            u64 t2 = (u64)((u8*)t1) + 0x570160ull;
            u64 v2 = At<u64>((void*)t2, 0x0);
            u64 m11;
            u64 m9;
            if (v2 == 0) {
                m11 = 0x0;
                m9 = (u64)(u64)self;
            } else {
                u32 v3 = At<u32>((void*)v2, 0x18);
                u64 m7;
                u64 m5;
                if (v3 != v1) {
                    m7 = 0x0;
                    m5 = (u64)(u64)self;
                } else {
                    u32 v4 = (u32)At<u8>((void*)v2, 0x1C);
                    u32 t3 = (u32)(v4 & 0x6u);
                    u64 m3;
                    u64 m1;
                    if (t3 != 0x2u) {
                        m3 = 0x0;
                        m1 = (u64)(u64)self;
                    } else {
                        u64 v5 = At<u64>((void*)v2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x10);
                        u64 r0 = ((u64 (*)(u64))v6)(v2);
                        u64 m0;
                        if ((u32)r0 != 0xBCA078F7u) {
                            m0 = 0x0;
                        } else {
                            m0 = v2;
                        }
                        m3 = m0;
                        m1 = r0;
                    }
                    m7 = m3;
                    m5 = m1;
                }
                m11 = m7;
                m9 = m5;
            }
            m15 = m11;
            m13 = m9;
        }
        u64 v7 = At<u64>((void*)m15, 0x260);
        u64 v8 = At<u64>((void*)v7, 0xF8);
        u32 v9 = (u32)At<u16>((void*)v8, 0x14);
        u64 t4 = (u64)(v8 + (u64)v9);
        u32 v10 = (u32)At<u8>((void*)t4, 0x1D);
        if (v10 != 0) {
            return m13;
        } else {
            u64 v11 = At<u64>((void*)m15, 0x2E8);
            u64 v12 = self->mUnkF8;
            u64 v13 = At<u64>((void*)v11, 0x0);
            f32 v14 = At<f32>((void*)v13, 0x7B8);
            u64 v15 = (u64)(s32)self->mUnk100;
            f32 t6 = v14 * f0;
            u64 t7 = (u64)&((Elem10*)((u8*)v12))[v15];
            u64 v16 = At<u64>((void*)t7, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x118);
            return ((u64 (*)(u64, u64, u64, u64, f32))v18)(v16, a1, a2, v18, t6);
        }
    } else {
        return (u64)(u64)self;
    }
}
