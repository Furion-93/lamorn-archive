// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71012BCDE0() __asm__("Fn_71012BCDE0") NOCAPTURE;

struct Obj12BCCE0 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
    u8 mUnk25;  // 0x25
};

struct Ret12BCCE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12BCCE0 Init12BCCE0(Obj12BCCE0* self);

// 0x71012BCCE0
Ret12BCCE0 Init12BCCE0(Obj12BCCE0* self) {
    alignas(16) u8 frame[0x10];
    Ret12BCCE0 ret;
    new (frame) Result(Fn_71012BCDE0());
    u64 v2 = self->mUnk10;
    u32 v0 = self->mUnk18;
    u64 v1 = self->mUnk08;
    u64 v3 = At<u64>(frame, 0);
    u64 v4 = At<u64>(frame, 0x8);
    At<u32>(v3, 0x18) = v0;
    At<u64>(v3, 0x8) = v1;
    At<u64>(v3, 0x10) = v2;
    At<u32>(v3, 0x1C) = self->mUnk1C;
    f32 v6 = self->mUnk20;
    At<f32>(v3, 0x20) = v6;
    At<u8>(v3, 0x24) = (u8)self->mUnk24;
    At<u8>(v3, 0x25) = (u8)self->mUnk25;
    ADD_REF_COUNT(v4);
    ret.mUnk00 = v3;
    ret.mUnk08 = v4;
    asm volatile("" ::: "memory");
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m7;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v6);  // cold
        m7 = r1;  // cold
    } else {
        m7 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v12 = At<u64>(frame, 0x8);  // warm 1
        u64 v14 = At<u64>(At<u64>(v12, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v14)(v12, v14);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
