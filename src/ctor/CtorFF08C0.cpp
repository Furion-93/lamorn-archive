// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100FF0978(void*, u64) __asm__("Fn_7100FF0978");
u64 Fn_7100FF0A04(void*, void*, void*) __asm__("Fn_7100FF0A04");
u64 InitFF0BF0(void*, u64, void*) __asm__("_Z10InitFF0BF0P9ObjFF0BF0mPh");

struct ObjFF08C0 {
    u8 mPad00[0x210];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
};

u64 Fn_7100FF08C0(ObjFF08C0* self, u64 a1, f32 f0) __asm__("Fn_7100FF08C0");

// 0x7100FF08C0
[[gnu::cold]] u64 Fn_7100FF08C0(ObjFF08C0* self, u64 a1, f32 f0) {
    alignas(4) u8 locC[4];
    alignas(4) u8 loc8[4];
    alignas(8) u8 loc0[8];
    At<u32>(locC, 0) = (u32)a1;
    At<f32>(loc8, 0) = f0;
    u64 r0 = Fn_7100FF0978((u8*)self + 0x210, 0xA);
    u64 v0 = (u64)(s32)self->mUnk210;
    u32 v1 = self->mUnk214;
    u64 m16;
    if ((s32)(u32)v0 >= (s32)v1) {
        m16 = r0;
    } else {
        u64 m10;
        if ((u32)v0 == 0) {
            u64 r1 = Fn_7100FF0A04((u8*)self + 0x210, loc8, locC);
            m10 = r1;
        } else {
            u64 v2 = self->mUnk218;
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v0 << 3;
            u64 l2 = v2;
#pragma nounroll
            for (;;) {
                if (At<f32>(l2, 0) > f0) {
                    At<f32>(loc0, 0) = f0;  // cold
                    At<u32>(loc0, 0x4) = (u32)a1;  // cold
                    u64 r2 = InitFF0BF0((u8*)self + 0x210, l0, loc0);  // cold
                    m4 = r2;  // cold
                    break;
                } else {
                    l2 += 0x8;
                    l0 += 0x8;
                    asm("" : "+r"(l2), "+r"(l0), "+r"(l1));
                    l1 -= 0x8;
                    if (l1 == 0) {
                        u64 r3 = Fn_7100FF0A04((u8*)self + 0x210, loc8, locC);
                        m4 = r3;
                        break;
                    }
                }
            }
            m10 = m4;
        }
        m16 = m10;
    }
    return m16;
}
