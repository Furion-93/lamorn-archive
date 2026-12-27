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
u64 Fn_7100A4CA74(ObjA4CA74* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {  // hot
    if ((a2 & 1) == 0) {  // cold
        self->mUnk478 = 0;  // cold
        return (u64)self;  // cold
    }
    self->mUnk478 = 1;
    self->mUnk474 &= 0xFFFFFFFBu;
    u64 v0 = self->mUnk308;
    u64 v1 = self->mUnk310;
    u64 v2 = self->mUnk318;
    if (v0 == 0) {
        u32 null = ((v2 == 0) | (((v2 & 1) | v1) == 0)) ? 1 : 0;
        asm("" : "+r"(null));
        if (v1 == 0) {
            if (null != 0 && self->mUnk320 == 0) {
                return (u64)self;
            }
        }
    }
    {
        u64 t1 = v0 + (u64)((s64)v2 >> 1);  // cold
        u64 m0 = (v2 & 1) == 0 ? v1 : At<u64>(At<u8*>(t1, 0) + v1, 0);  // cold
        return ((u64 (*)(u64, u64, u64, u64, u64, u64, u64, u64))m0)(t1, a1, m0, a3, a4, a5, a6, a7);  // cold
    }
}
