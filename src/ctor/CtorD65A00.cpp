// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjD65A00 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x8];
    u16 mUnk20;  // 0x20
    u16 mUnk22;  // 0x22
};

u64 InitD65A00(ObjD65A00* self, u32 a1);

// 0x7100D65A00
u64 InitD65A00(ObjD65A00* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t3 = (u64)(frame) + ((t0 >> 3) & 0x1FFFFFFFFFFFFFF8ull);
    u64 t4 = At<u64>(t3, 0) >> (t0 & 63);
    u64 m16;
    if ((((u32)t4 >> 0) & 1) == 0) {
        m16 = 0;
    } else {
        u32 v4 = self->mUnk22;
        u64 t6 = (u64)self + ((u64)self->mUnk20 & 0x7FFFull);
        u64 t7 = (u64)(t6 + ((u64)v4 << 2));
        u8* m12;
        if ((u64)v4 == 0) {
            m12 = (u8*)(t6);
        } else {
            u64 m5;
            u64 l0 = (u64)v4;
            u64 l1 = t6;
            for (;;) {
                u64 t8 = l0 >> 1;
                u64 t11 = l1 + (t8 << 2);
                u32 v5 = At<u16>(t11, 0);
                u64 t12 = (u64)(((s32)v5 < (s32)(u32)a1) ? (l0 + (0xFFFFFFFFFFFFFFFFull ^ (l0 >> 1))) : t8);
                u64 t13 = (u64)(((s32)v5 < (s32)(u32)a1) ? (u64)((u8*)t11 + 0x4) : l1);
                if ((s64)t12 > (s64)0) {
                    l0 = t12;
                    l1 = t13;
                    continue;
                }
                m5 = t13;
                break;
            }
            m12 = (u8*)(m5);
        }
        u8* m15;
        if ((u8*)t7 == m12) {
            m15 = (u8*)(t7);
        } else {
            u32 v6 = At<u16>(m12, 0);
            u64 m13 = (s32)v6 > (s32)(u32)a1 ? t7 : (u64)m12;
            m15 = (u8*)(m13);
        }
        m16 = (u64)self + ((u64)At<u16>(m15, 0x2) & 0x3FFFull);
    }
    return m16;
}
