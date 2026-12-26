// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_MakeShared113F500() __asm__("_Z17MakeShared113F500v") NOCAPTURE;

struct Obj113F3F4 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u32 mUnk2C;  // 0x2C
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

struct Ret113F3F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret113F3F4 Init113F3F4(Obj113F3F4* self);

// 0x710113F3F4
Ret113F3F4 Init113F3F4(Obj113F3F4* self) {
    alignas(16) u8 frame[0x10];
    Ret113F3F4 ret;
    new (frame) Result(Fn_MakeShared113F500());
    u64 v0 = self->mUnk08;
    u64 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u64>(v2, 0x8) = v0;
    At<u64>(v2, 0x10) = v1;
    u32 v4 = self->mUnk20;
    At<u64>(v2, 0x18) = self->mUnk18;
    At<u32>(v2, 0x20) = v4;
    u32 v6 = self->mUnk2C;
    At<u64>(v2, 0x24) = At<u64>(self, 0x24);
    At<u32>(v2, 0x2C) = v6;
    u32 v8 = self->mUnk38;
    u64 v9 = self->mUnk30;
    At<u32>(v2, 0x38) = v8;
    At<u64>(v2, 0x30) = v9;
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v2;
    ret.mUnk08 = v3;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v13 = At<u64>(frame, 0x8);  // warm 1
        u64 v15 = At<u64>(At<u64>(v13, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v15)(v13, v15);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
