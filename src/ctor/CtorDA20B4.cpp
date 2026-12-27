// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjDA20B4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

u64 InitDA20B4(ObjDA20B4* self, u32 a1) __asm__("_Z10InitDA20B4P9ObjDA20B4m");

// 0x7100DA20B4
u64 InitDA20B4(ObjDA20B4* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    At<u64>(frame, 0) = v0;
    At<u64>(frame, 0x8) = v1;
    u64 t0 = (u64)(s32)a1;
    u64 t1 = (u64)(t0 >> 3);
    u64 t2 = (u64)(t1 & 0x1FFFFFFFFFFFFFF8ull);
    u8* t3 = (u8*)(((u64)((u8*)((u64)((frame + 0))) + (u64)(t2))));
    u64 w4 = At<u64>(t3, 0);
    u64 rt0 = (u64)((u8*)self + 0x58);
    u64 t4 = w4 >> (t0 & 63);
    asm("" : "+r"(t4));
    u64 t6 = (unsigned _BitInt(1))((unsigned _BitInt(1))(a1 == 0x6Bu) & (unsigned _BitInt(1))t4) ? rt0 : 0;
    return t6;
}
