// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71011CE97C(void*, void*) __asm__("Fn_71011CE97C");
Result Fn_71013235A0() __asm__("Fn_71013235A0") NOCAPTURE;
void Fn_71013248A4(void*, void*) __asm__("Fn_71013248A4");

struct Obj13234A0;

struct Ret13234A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret13234A0 Init13234A0(Obj13234A0* self);

// 0x71013234A0
Ret13234A0 Init13234A0(Obj13234A0* self) {
    alignas(16) u8 frame[0x10];
    Ret13234A0 ret;
    new (frame) Result(Fn_71013235A0());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011CE97C((u8*)self + 0x8, (u8*)v0 + 0x8);
    Fn_71013248A4((u8*)self + 0x88, (u8*)v0 + 0x88);
    u64 v1 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v1);
    ret.mUnk00 = v0;
    ret.mUnk08 = v1;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r3 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m10 = r3;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v5 = At<u64>(frame, 0x8);  // warm 1
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v5, v7);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
