// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_MakeSharedC81330() __asm__("_Z16MakeSharedC81330v") NOCAPTURE;

struct Obj113FD40 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x8];
    u32 mUnk1C;  // 0x1C
    u64 mUnk20;  // 0x20
    u32 mUnk28;  // 0x28
    u8 mUnk2C;  // 0x2C
};

struct Ret113FD40 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret113FD40 Init113FD40(Obj113FD40* self);

// 0x710113FD40
Ret113FD40 Init113FD40(Obj113FD40* self) {
    alignas(16) u8 frame[0x10];
    Ret113FD40 ret;
    new (frame) Result(Fn_MakeSharedC81330());
    u64 v0 = self->mUnk08;
    u32 v1 = self->mUnk10;
    u64 v2 = At<u64>(frame, 0);
    u64 v3 = At<u64>(frame, 0x8);
    At<u32>(v2, 0x10) = v1;
    At<u64>(v2, 0x8) = v0;
    u32 v4 = self->mUnk1C;
    At<u64>(v2, 0x14) = At<u64>(self, 0x14);
    At<u32>(v2, 0x1C) = v4;
    u32 v6 = self->mUnk28;
    At<u64>(v2, 0x20) = self->mUnk20;
    At<u32>(v2, 0x28) = v6;
    At<u8>(v2, 0x2C) = (u8)self->mUnk2C;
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
        u64 v12 = At<u64>(frame, 0x8);  // cold
        u64 v14 = At<u64>(At<u64>(v12, 0), 0x8);  // cold
        ((void (*)(u64, u64))v14)(v12, v14);  // cold
        return ret;  // cold
    }
    return ret;
}
