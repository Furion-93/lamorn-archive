// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7101107DC0() __asm__("Fn_7101107DC0") NOCAPTURE;
void Fn_71011DB5F4(void*, void*) __asm__("Fn_71011DB5F4");

struct Obj1107CC0 {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

struct Ret1107CC0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1107CC0 Init1107CC0(Obj1107CC0* self);

// 0x7101107CC0
Ret1107CC0 Init1107CC0(Obj1107CC0* self) {
    alignas(16) u8 frame[0x10];
    Ret1107CC0 ret;
    new (frame) Result(Fn_7101107DC0());
    u64 v0 = At<u64>(frame, 0);
    At<u32>(v0, 0x8) = self->mUnk08;
    At<u32>(v0, 0xC) = self->mUnk0C;
    Fn_71011DB5F4((u8*)self + 0x10, (u8*)v0 + 0x10);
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
        u64 v9 = At<u64>(At<u64>(v7, 0), 0x8);  // cold
        ((void (*)(u64, u64))v9)(v7, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
