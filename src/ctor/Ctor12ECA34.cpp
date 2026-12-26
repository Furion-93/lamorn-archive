// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_MakeSharedHolder12ECB30() __asm__("_Z23MakeSharedHolder12ECB30v") NOCAPTURE;

struct Obj12ECA34 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x10];
    u32 mUnk2C;  // 0x2C
};

struct Ret12ECA34 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12ECA34 Init12ECA34(Obj12ECA34* self);

// 0x71012ECA34
Ret12ECA34 Init12ECA34(Obj12ECA34* self) {
    alignas(16) u8 frame[0x10];
    Ret12ECA34 ret;
    new (frame) Result(Fn_MakeSharedHolder12ECB30());
    u64 v2 = self->mUnk10;
    u32 v0 = self->mUnk18;
    u64 v1 = self->mUnk08;
    u64 v3 = At<u64>(frame, 0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u32>(v3, 0x18) = v0;
    At<u64>(v3, 0x8) = v1;
    At<u64>(v3, 0x10) = v2;
    u64 v5 = At<u64>(self, 0x24);
    u64 v6 = At<u64>(self, 0x1C);
    u32 v7 = self->mUnk2C;
    At<u64>(v3, 0x24) = v5;
    At<u32>(v3, 0x2C) = v7;
    At<u64>(v3, 0x1C) = v6;
    ADD_REF_COUNT(v4);
    ret.mUnk00 = v3;
    ret.mUnk08 = v4;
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
        u64 v11 = At<u64>(frame, 0x8);  // warm 1
        u64 v13 = At<u64>(At<u64>(v11, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v13)(v11, v13);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
