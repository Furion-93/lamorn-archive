// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_71005F2330(void*, void*) __asm__("Fn_71005F2330");
Result Fn_71010CD660() __asm__("Fn_71010CD660") NOCAPTURE;

struct Obj10CD558 {
    u8 mPad00[0x38];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
};

struct Ret10CD558 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10CD558 Init10CD558(Obj10CD558* self);

// 0x71010CD558
Ret10CD558 Init10CD558(Obj10CD558* self) {
    alignas(16) u8 frame[0x10];
    Ret10CD558 ret;
    new (frame) Result(Fn_71010CD660());
    u64 v0 = At<u64>(frame, 0);
    Fn_71005F2330((u8*)v0 + 0x8, (u8*)self + 0x8);
    At<f32>(v0, 0x38) = self->mUnk38;
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>(v0, 0x3C) = self->mUnk3C;
    At<f32>(v0, 0x40) = self->mUnk40;
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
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
