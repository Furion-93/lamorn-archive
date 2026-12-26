// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_MakeShared11AF1B0() __asm__("_Z17MakeShared11AF1B0v") NOCAPTURE;

struct Obj11AF0B0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
};

struct Ret11AF0B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11AF0B0 Init11AF0B0(Obj11AF0B0* self);

// 0x71011AF0B0
Ret11AF0B0 Init11AF0B0(Obj11AF0B0* self) {
    alignas(16) u8 frame[0x10];
    Ret11AF0B0 ret;
    new (frame) Result(Fn_MakeShared11AF1B0());
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u32>(v2, 0x10) = v1;
    At<u64>(v2, 0x8) = v0;
    u32 v4 = self->mUnk1C;
    At<u64>(v2, 0x14) = At<u64>(self, 0x14);
    At<u32>(v2, 0x1C) = v4;
    At<u32>(v2, 0x20) = self->mUnk20;
    f32 v7 = self->mUnk24;
    At<f32>(v2, 0x24) = v7;
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v7);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v13 = At<u64>(At<u64>(v11, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v13)(v11, v13);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
