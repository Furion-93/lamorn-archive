// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71009B2130(void*) __asm__("Fn_71009B2130") NOCAPTURE;

struct Obj9B2094 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

struct Ret9B2094 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9B2094 Init9B2094(Obj9B2094* self);

// 0x71009B2094
Ret9B2094 Init9B2094(Obj9B2094* self) {
    alignas(16) u8 frame[0x10];
    Ret9B2094 ret;
    new (frame) Result(Fn_71009B2130(((u8*)self->mUnk08) + 0x8));
    u64 v1 = At<u64>(frame, 0);
    u64 v2 = At<u64>(frame, 0x8);
    u64 v3 = (u64)Got_7101822E08;
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v3;
    ADD_REF_COUNT(v3);
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // cold
        ((void (*)(u64, u64))v7)(v5, v7);  // cold
        return ret;  // cold
    }
    return ret;
}
