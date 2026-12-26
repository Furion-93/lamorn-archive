// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDA2078 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitDA2078(ObjDA2078* self, u64 a1);

// 0x7100DA2078
u64 InitDA2078(ObjDA2078* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)(u32)a1;
    u64 t1 = (u64)(t0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u8* t3 = (u8*)((u64)((frame + 0)) + t2);
    u64 t4 = (u64)(At<u64>(t3, 0) >> (t0 & 63));
    u64 rt0 = (u64)((u8*)self + 0x50);
    u32 t5 = (u32)(((u32)a1 == 0x3Fu) ? 1 : 0);
    u64 t6 = (u64)(((u32)(t5 & (u32)t4) != 0) ? rt0 : 0);
    return t6;
}
