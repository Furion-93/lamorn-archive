// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 SwapErase33B0D0(void*, void*) __asm__("_Z15SwapErase33B0D0P11Owner33B0D0PP10Pair33B0D0");

struct Obj1339C1C {
    u8 mPad00[0x200];
    u32 mUnk200;  // 0x200
    u8 mPad204[0x5C];
    u64 mUnk260;  // 0x260
};

u64 Init1339C1C(Obj1339C1C* self, f32 f0);

// 0x7101339C1C
u64 Init1339C1C(Obj1339C1C* self, f32 f0) {
    alignas(8) u8 loc8[8];
    u64 v0 = (u64)(s32)self->mUnk200;
    u64 m16;
    if ((u32)v0 == 0) {
        m16 = (u64)self;
    } else {
        u64 l0 = v0 << 3;
        u64 l1 = (u64)self->mUnk260 + 0x4;
        for (;;) {
            f32 v2 = At<f32>(l1, 0);
            u64 t1 = l0 - 8;
            At<f32>(l1, 0) = v2 - f0;
            if (l0 == 8) {
                break;
            }
            l0 = t1;
            l1 = (u64)l1 + 0x8;
        }
        u32 v3 = self->mUnk200;
        u64 m12;
        if (v3 == 0) {
            m12 = (u64)self;
        } else {
            u64 v4 = self->mUnk260;
            At<u64>(loc8, 0) = v4;
            u64 m7;
            f32 l2 = f0;
            u64 l3 = v4;
            u64 l4 = (u64)v3;
            u64 l5 = v4;
            bool again;
#pragma nounroll
            do {  // warm
                f32 v5 = At<f32>(l3, 0x4);  // warm
                u64 m5;  // warm
                u64 m4;  // warm
                u64 m3;  // warm
                if (v5 <= 0.0f) {  // warm
                    u64 r0 = SwapErase33B0D0((u8*)self + 0x200, loc8);  // warm
                    u64 v6 = self->mUnk260;  // warm
                    u32 v7 = self->mUnk200;  // warm
                    m5 = v6;  // warm
                    m4 = (u64)v7;  // warm
                    m3 = r0;  // warm
                } else {
                    m5 = l5;  // warm
                    m4 = l4;  // warm
                    m3 = (u64)l3 + 0x8;  // warm
                }
                u64 t3 = (u64)(m5 + ((u64)(s32)(u32)m4 << 3));  // warm
                At<u64>(loc8, 0) = m3;  // warm
                again = m3 != t3;  // warm
                m7 = m3;  // warm
                l3 = m3;  // warm
                l4 = m4;  // warm
                l5 = m5;  // warm
            } while (again);  // warm
            m12 = m7;
        }
        m16 = m12;
    }
    return m16;
}
