// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_71011B5F40() __asm__("Fn_71011B5F40") NOCAPTURE;
void Fn_71011DA67C(void*, void*) __asm__("Fn_71011DA67C");

struct Obj11B5E34 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

struct Ret11B5E34 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret11B5E34 Init11B5E34(Obj11B5E34* self);

// 0x71011B5E34
Ret11B5E34 Init11B5E34(Obj11B5E34* self) {
    alignas(16) u8 frame[0x10];
    Ret11B5E34 ret;
    new (frame) Result(Fn_71011B5F40());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011DA67C((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<f32>(v0, 0x24) = self->mUnk24;
    At<u8>(v0, 0x28) = (u8)self->mUnk28;
    At<u8>(v0, 0x29) = (u8)self->mUnk29;
    u64 v4 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v4);
    ret.mUnk00 = v0;
    ret.mUnk08 = v4;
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
        u64 v8 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v8, 0x8))(v8);  // cold
        return ret;  // cold
    }
    return ret;
}
