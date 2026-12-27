// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj878478 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x4];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
};

struct Arg1_878478 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

f32 Fn_7100878478(Obj878478* self, Arg1_878478* a1, f32 f0) __asm__("Fn_7100878478");

// 0x7100878478
[[gnu::cold]] f32 Fn_7100878478(Obj878478* self, Arg1_878478* a1, f32 f0) {
    u64 v0 = (u64)(s32)self->mUnkC8;
    f32 m22;
    if ((u32)v0 == 0) {
        m22 = f0;
    } else {
        u64 t0 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u;
        f32 l0 = f0;
        u64 l1 = (u64)self + 0x118;
        u64 l2 = t0;
        while (l2 != 0) {  // cold
            asm("" : "+r"(l2));  // cold
            u32 v1 = At<u32>(l1, -0x44);  // cold
            f32 m15;  // cold
            if (((v1 >> 31) & 1) != 0) {  // cold
                m15 = l0;  // cold
            } else {
                u32 v2 = self->mUnkA8;  // cold
                if ((s32)v2 <= (s32)v1) {  // cold
                    m15 = l0;  // cold
                } else {
                    u8* v3 = (u8*)self->mUnkB0;  // cold
                    if (v3 == 0) {  // cold
                        m15 = l0;  // cold
                    } else {
                        u64 t1 = (u64)(u32)v1 * (u64)(u32)0x28u;  // cold
                        u64 t2 = (u64)(v3) + t1;  // cold
                        u64 v5 = At<u64>(t2, 0);  // cold
                        u64 v6 = At<u64>(v5, 0);  // cold
                        u64 v4 = a1->mUnk00;  // cold
                        if ((u64)(v6) == (u64)v4) {  // cold
                            u64 v7 = At<u64>(v5, 0x8);  // cold
                            u64 v8 = a1->mUnk08;  // cold
                            if (v7 != v8) {  // cold
                                m15 = l0;  // cold
                            } else {
                                u32 t3 = At<u32>(l1, -0x4C) - 1;  // cold
                                asm("" : "+r"(t3));  // cold
                                if (t3 > 3) {  // cold
                                    m15 = l0;  // cold
                                } else {
                                    At<u8>(l1, -4) = 1;  // cold
                                    f32 v11 = At<f32>(self->mUnk30, 0x88);  // cold
                                    At<f32>(l1, 0) = v11;  // cold
                                    m15 = v11;  // cold
                                }
                            }
                        } else {
                            m15 = l0;  // cold
                        }
                    }
                }
            }
            l0 = m15;  // cold
            l2 -= 0x68;  // cold
            asm("" : "+r"(l1));  // cold
            l1 = (u64)l1 + 0x68;  // cold
        }
        m22 = l0;
    }
    return m22;
}
