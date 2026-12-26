// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71011BD6A0() __asm__("Fn_71011BD6A0") NOCAPTURE;
void Fn_71011CD348(void*, void*) __asm__("Fn_71011CD348");

struct Obj11BD5A4 {
    u8 mPad00[0x20];
    f32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

struct Ret11BD5A4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11BD5A4 Init11BD5A4(Obj11BD5A4* self);

// 0x71011BD5A4
Ret11BD5A4 Init11BD5A4(Obj11BD5A4* self) {
    alignas(16) u8 frame[0x10];
    Ret11BD5A4 ret;
    new (frame) Result(Fn_71011BD6A0());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011CD348((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<f32>(v0, 0x20) = self->mUnk20;
    At<u8>(v0, 0x24) = (u8)self->mUnk24;
    u64 v3 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v0;
    ret.mUnk08 = v3;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v7 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
        return ret;  // cold
    }
    return ret;
}
