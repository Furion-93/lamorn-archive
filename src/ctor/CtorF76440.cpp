// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF76440 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mPad18[0x40];
    u8 mUnk58;  // 0x58
};

u64 InitF76440(ObjF76440* self, u32 a1);

// 0x7100F76440
u64 InitF76440(ObjF76440* self, u32 a1) {
    alignas(16) u8 frame[0x10];
    u64 field08 = self->mUnk08;
    At<u64>(frame, 0) = field08;
    At<u64>(frame, 8) = self->mUnk10;
    u64 part = (u64)(s32)a1;
    u64 bits = (u64)((part >> 3) & 0x1FFFFFFFFFFFFFF8ull);
    u8* part2 = (u8*)(((u64)((u8*)((u64)((frame + 0))) + (u64)(bits))));
    u64 bits2 = At<u64>(part2, 0) >> (part & 63);
    asm("" : "+r"(bits2));
    bool isKind = a1 == 0x18u;
    u64 rt0 = (u64)((u8*)self + 0x20);
    u64 picked = self->mUnk58 == 0 ? 0 : rt0;
    return (unsigned _BitInt(1))((unsigned _BitInt(1))isKind & (unsigned _BitInt(1))bits2) ? picked : 0;
}
