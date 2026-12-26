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
Result Fn_7101095AF0() __asm__("Fn_7101095AF0") NOCAPTURE;

struct Obj10959F4 {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
    u8 mUnk114;  // 0x114
};

struct Ret10959F4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10959F4 Init10959F4(Obj10959F4* self);

// 0x71010959F4
Ret10959F4 Init10959F4(Obj10959F4* self) {
    alignas(16) u8 frame[0x10];
    Ret10959F4 ret;
    new (frame) Result(Fn_7101095AF0());
    u64 v0 = At<u64>(frame, 0);
    Fn_710071AEB8((u8*)v0 + 0x8, (u8*)self + 0x8);
    At<u32>(v0, 0x110) = self->mUnk110;
    At<u8>(v0, 0x114) = (u8)self->mUnk114;
    u64 v3 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v3);
    ret.mUnk00 = v0;
    ret.mUnk08 = v3;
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
        u64 v7 = At<u64>(frame, 0x8);  // cold
        u64 v9 = At<u64>(At<u64>(v7, 0), 0x8);  // cold
        ((void (*)(u64, u64))v9)(v7, v9);  // cold
        return ret;  // cold
    }
    return ret;
}
