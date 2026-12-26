// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71011BAF70() __asm__("Fn_71011BAF70") NOCAPTURE;
void Fn_71011CD348(void*, void*) __asm__("Fn_71011CD348");
void Fn_71011DA6A0(void*, void*) __asm__("Fn_71011DA6A0");

struct Obj11BAE6C;

struct Ret11BAE6C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11BAE6C Init11BAE6C(Obj11BAE6C* self);

// 0x71011BAE6C
Ret11BAE6C Init11BAE6C(Obj11BAE6C* self) {
    alignas(16) u8 frame[0x10];
    Ret11BAE6C ret;
    new (frame) Result(Fn_71011BAF70());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011CD348((u8*)self + 0x8, (u8*)v0 + 0x8);
    Fn_71011DA6A0((u8*)self + 0x20, (u8*)v0 + 0x20);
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
        u64 v5 = At<u64>(frame, 0x8);  // cold
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // cold
        ((void (*)(u64, u64))v7)(v5, v7);  // cold
        return ret;  // cold
    }
    return ret;
}
