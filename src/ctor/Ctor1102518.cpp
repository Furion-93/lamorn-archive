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
Result Fn_7101102620() __asm__("Fn_7101102620") NOCAPTURE;

struct Obj1102518 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
};

struct Ret1102518 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1102518 Init1102518(Obj1102518* self);

// 0x7101102518
Ret1102518 Init1102518(Obj1102518* self) {
    alignas(16) u8 frame[0x10];
    Ret1102518 ret;
    new (frame) Result(Fn_7101102620());
    u64 v3 = self->mUnk10;
    u64 v0 = At<u64>(frame, 0);
    u32 v1 = self->mUnk18;
    At<u64>(v0, 0x8) = self->mUnk08;
    At<u64>(v0, 0x10) = v3;
    At<u32>(v0, 0x18) = v1;
    Fn_710071AEB8((u8*)v0 + 0x20, (u8*)self + 0x20);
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
