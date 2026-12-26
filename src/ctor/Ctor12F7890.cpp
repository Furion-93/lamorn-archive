// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710071AEB8(void*, void*) __asm__("Fn_710071AEB8");
Result Fn_71012F79A0() __asm__("Fn_71012F79A0") NOCAPTURE;

struct Obj12F7890 {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
};

struct Ret12F7890 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret12F7890 Init12F7890(Obj12F7890* self);

// 0x71012F7890
Ret12F7890 Init12F7890(Obj12F7890* self) {
    alignas(16) u8 frame[0x10];
    Ret12F7890 ret;
    new (frame) Result(Fn_71012F79A0());
    u64 v0 = At<u64>(frame, 0);
    Fn_710071AEB8((u8*)v0 + 0x8, (u8*)self + 0x8);
    At<u32>(v0, 0x110) = self->mUnk110;
    At<u32>(v0, 0x114) = self->mUnk114;
    At<u8>(v0, 0x118) = (u8)self->mUnk118;
    u64 v4 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v4);
    ret.mUnk00 = v0;
    ret.mUnk08 = v4;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r2;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        u64 v10 = At<u64>(At<u64>(v8, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v10)(v8, v10);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
