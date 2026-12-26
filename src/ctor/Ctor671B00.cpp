// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj671B00 {
    u8 mPad00[0x8C848];
    u32 mUnk8C848;  // 0x8C848
    u8 mPad8C84C[0x4];
    u64 mUnk8C850;  // 0x8C850
};

u32 Fn_7100671B00(Obj671B00* self) __asm__("Fn_7100671B00");

// 0x7100671B00
u32 Fn_7100671B00(Obj671B00* self) {
    u64 v0 = (u64)(s32)self->mUnk8C848;
    u32 m4;
    if ((u32)v0 != 0) {
        u64 v1 = self->mUnk8C850;
        u64 t0 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x30u;
        u32 m0;
        u64 l0 = (u64)self;
        u64 l1 = t0 - 0x30ull;
        u64 l2 = (u64)v1 + 0x8;
        for (;;) {
            u32 v2 = At<u32>(l2, 0);
            u32 t3 = (~v2) >> 31;
            if (((v2 >> 31) & 1) == 0) {
                m0 = t3;
                break;
            } else {
                if (l1 == 0) {
                    m0 = t3;
                    break;
                } else {
                    l0 = (u64)t3;
                    l1 = (u64)l1 - 0x30;
                    l2 = (u64)l2 + 0x30;
                    continue;
                }
            }
        }
        m4 = m0;
    } else {
        m4 = 0;
    }
    return m4;
}
