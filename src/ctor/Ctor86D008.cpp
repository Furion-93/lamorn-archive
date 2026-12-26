// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_710086D120() __asm__("Fn_710086D120") NOCAPTURE;

struct Obj86D008 {
    u8 mPad00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    u8 mUnk20;  // 0x20
    u8 mUnk21;  // 0x21
};

struct Ret86D008 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret86D008 Init86D008(Obj86D008* self);

// 0x710086D008
Ret86D008 Init86D008(Obj86D008* self) {
    alignas(16) u8 frame[0x10];
    Ret86D008 ret;
    new (frame) Result(Fn_710086D120());
    u64 v1 = At<u64>(frame, 0);
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>(v1, 0x8) = self->mUnk08;
    At<f32>(v1, 0xC) = self->mUnk0C;
    At<f32>(v1, 0x10) = self->mUnk10;
    At<f32>(v1, 0x14) = self->mUnk14;
    At<f32>(v1, 0x18) = self->mUnk18;
    f32 v7 = self->mUnk1C;
    At<f32>(v1, 0x1C) = v7;
    At<u8>(v1, 0x20) = (u8)self->mUnk20;
    At<u8>(v1, 0x21) = (u8)self->mUnk21;
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v1;
    ret.mUnk08 = v2;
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
        u64 v13 = At<u64>(frame, 0x8);  // cold
        u64 v15 = At<u64>(At<u64>(v13, 0), 0x8);  // cold
        ((void (*)(u64, u64))v15)(v13, v15);  // cold
        return ret;  // cold
    }
    return ret;
}
