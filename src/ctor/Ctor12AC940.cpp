// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_MakeShared12ACA40() __asm__("_Z17MakeShared12ACA40v") NOCAPTURE;

struct Obj12AC940 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
    u8 mUnk15;  // 0x15
};

struct Ret12AC940 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12AC940 Init12AC940(Obj12AC940* self);

// 0x71012AC940
Ret12AC940 Init12AC940(Obj12AC940* self) {
    alignas(16) u8 frame[0x10];
    Ret12AC940 ret;
    new (frame) Result(Fn_MakeShared12ACA40());
    u64 v1 = At<u64>(frame, 0);
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>(v1, 0x8) = self->mUnk08;
    At<f32>(v1, 0xC) = self->mUnk0C;
    f32 v4 = self->mUnk10;
    At<f32>(v1, 0x10) = v4;
    At<u8>(v1, 0x14) = (u8)self->mUnk14;
    At<u8>(v1, 0x15) = (u8)self->mUnk15;
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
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
