// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_MakeShared10A5C60() __asm__("_Z17MakeShared10A5C60v") NOCAPTURE;

struct Obj10A5B60 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

struct Ret10A5B60 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10A5B60 Init10A5B60(Obj10A5B60* self);

// 0x71010A5B60
Ret10A5B60 Init10A5B60(Obj10A5B60* self) {
    alignas(16) u8 frame[0x10];
    Ret10A5B60 ret;
    new (frame) Result(Fn_MakeShared10A5C60());
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u32>(v2, 0x10) = v1;
    At<u64>(v2, 0x8) = v0;
    f32 v4 = self->mUnk14;
    At<f32>(v2, 0x14) = v4;
    At<u32>(v2, 0x18) = self->mUnk18;
    At<u8>(v2, 0x1C) = (u8)self->mUnk1C;
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v4);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v10 = At<u64>(frame, 0x8);  // warm 1
        u64 v12 = At<u64>(At<u64>(v10, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v12)(v10, v12);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
