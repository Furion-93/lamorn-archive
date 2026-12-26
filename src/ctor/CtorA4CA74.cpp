// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjA4CA74 {
    u8 mPad00[0x308];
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
        self->mUnk478 = 0;  // cold
        return (u64)self;  // cold
    } else {
        u32 v0 = self->mUnk474;
        self->mUnk478 = 1;
        u64 v1 = self->mUnk310;
        u32 t0 = v0 & 0xFFFFFFFBu;
        u64 v2 = self->mUnk318;
        self->mUnk474 = t0;
        u64 v3 = self->mUnk308;
        if (v3 != 0) {
            u64 t2 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
            u64 m0;  // cold
            if ((v2 & 1) == 0) {  // cold
                m0 = v1;  // cold
            } else {
                m0 = At<u64>((u8*)v1 + (u64)At<u64>(t2, 0), 0x0);  // cold
            }
            return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m0)(t2, a1, m0, a3, a4, a5, a6, a7);  // cold
        } else {
            u64 t4 = v2 & 1;
            u32 t6 = (u32)((v2 == 0 || (t4 | v1) == 0) ? 1 : 0);
            if (v1 != 0) {
                u64 t7 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
                u64 m2;  // cold
                if (t4 == 0) {  // cold
                    m2 = v1;  // cold
                } else {
                    m2 = At<u64>((u8*)v1 + (u64)At<u64>(t7, 0), 0x0);  // cold
                }
                return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m2)(t7, a1, m2, a3, a4, a5, a6, a7);  // cold
            } else {
                if (t6 == 0) {
                    u64 t9 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
                    u64 m4;  // cold
                    if (t4 == 0) {  // cold
                        m4 = v1;  // cold
                    } else {
                        m4 = At<u64>((u8*)v1 + (u64)At<u64>(t9, 0), 0x0);  // cold
                    }
                    return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m4)(t9, a1, m4, a3, a4, a5, a6, a7);  // cold
                } else {
                    if (self->mUnk320 != 0) {
                        u64 t11 = (u64)(v3 + (u64)((s64)v2 >> 1));  // cold
                        u64 m6;  // cold
                        if (t4 == 0) {  // cold
                            m6 = v1;  // cold
                        } else {
                            m6 = At<u64>((u8*)v1 + (u64)At<u64>(t11, 0), 0x0);  // cold
                        }
                        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m6)(t11, a1, m6, a3, a4, a5, a6, a7);  // cold
                    } else {
                        return (u64)self;
                    }
                }
            }
        }
    }
}
