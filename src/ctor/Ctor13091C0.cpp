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
Result Fn_71013092C0() __asm__("Fn_71013092C0") NOCAPTURE;

struct Obj13091C0 {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
};

struct Ret13091C0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret13091C0 Init13091C0(Obj13091C0* self);

// 0x71013091C0
Ret13091C0 Init13091C0(Obj13091C0* self) {
    alignas(16) u8 frame[0x10];
    Ret13091C0 ret;
    new (frame) Result(Fn_71013092C0());
    u64 v0 = At<u64>(frame, 0);
    Fn_710071AEB8((u8*)v0 + 0x8, (u8*)self + 0x8);
    At<u32>(v0, 0x110) = self->mUnk110;
    u64 v2 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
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
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v8)(v6, v8);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
