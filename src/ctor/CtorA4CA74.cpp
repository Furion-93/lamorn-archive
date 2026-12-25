// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjA4CA74 {
    u8 mPad0[0x308];
    u64 mUnk308;  // 0x308
    u64 mUnk310;  // 0x310
    u64 mUnk318;  // 0x318
    u64 mUnk320;  // 0x320
    u8 mPad328[0x14C];
    u32 mUnk474;  // 0x474
    u32 mUnk478;  // 0x478
};

u64 Fn_7100A4CA74(ObjA4CA74* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) __asm__("Fn_7100A4CA74");

// 0x7100A4CA74
u64 Fn_7100A4CA74(ObjA4CA74* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    if ((((u32)a2 >> 0) & 1) == 0) {
        self->mUnk478 = 0x0;  // cold
        return (u64)(u64)self;  // cold
    } else {
        u32 v0 = self->mUnk474;
        self->mUnk478 = 0x1;
        u64 v1 = self->mUnk310;
        u32 t0 = (u32)(v0 & 0xFFFFFFFBu);
        u64 v2 = self->mUnk318;
        self->mUnk474 = t0;
        u64 v3 = self->mUnk308;
        if (v3 != 0) {
            u64 t1 = (u64)(v2 & 0x1ull);  // cold
            u64 t2 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
            u64 m0;  // cold
            if (t1 == 0) {  // cold
                m0 = v1;  // cold
            } else {
                u64 v4 = At<u64>((void*)t2, 0x0);  // cold
                u64 v5 = At<u64>((u8*)v1 + (u64)v4, 0x0);  // cold
                m0 = v5;  // cold
            }
            return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m0)(t2, a1, m0, a3, a4, a5, a6, a7);  // cold
        } else {
            u64 t4 = (u64)(v2 & 0x1ull);
            u64 t5 = (u64)(t4 | v1);
            u32 t6 = (u32)(((v2 != 0x0ull) ? t5 == 0x0ull : 1) ? 1 : 0);
            if (v1 != 0) {
                u64 t7 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
                u64 m2;  // cold
                if (t4 == 0) {  // cold
                    m2 = v1;  // cold
                } else {
                    u64 v6 = At<u64>((void*)t7, 0x0);  // cold
                    u64 v7 = At<u64>((u8*)v1 + (u64)v6, 0x0);  // cold
                    m2 = v7;  // cold
                }
                return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m2)(t7, a1, m2, a3, a4, a5, a6, a7);  // cold
            } else {
                if (t6 == 0) {
                    u64 t9 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
                    u64 m4;  // cold
                    if (t4 == 0) {  // cold
                        m4 = v1;  // cold
                    } else {
                        u64 v8 = At<u64>((void*)t9, 0x0);  // cold
                        u64 v9 = At<u64>((u8*)v1 + (u64)v8, 0x0);  // cold
                        m4 = v9;  // cold
                    }
                    return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m4)(t9, a1, m4, a3, a4, a5, a6, a7);  // cold
                } else {
                    u64 v10 = self->mUnk320;
                    if (v10 != 0) {
                        u64 t11 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
                        u64 m6;  // cold
                        if (t4 == 0) {  // cold
                            m6 = v1;  // cold
                        } else {
                            u64 v11 = At<u64>((void*)t11, 0x0);  // cold
                            u64 v12 = At<u64>((u8*)v1 + (u64)v11, 0x0);  // cold
                            m6 = v12;  // cold
                        }
                        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m6)(t11, a1, m6, a3, a4, a5, a6, a7);  // cold
                    } else {
                        return (u64)(u64)self;
                    }
                }
            }
        }
    }
}
