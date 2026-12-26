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
Result Fn_710113B990() __asm__("Fn_710113B990") NOCAPTURE;

struct Obj113B878 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
    u8 mUnk45;  // 0x45
};

struct Ret113B878 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret113B878 Init113B878(Obj113B878* self);

// 0x710113B878
Ret113B878 Init113B878(Obj113B878* self) {
    alignas(16) u8 frame[0x10];
    Ret113B878 ret;
    new (frame) Result(Fn_710113B990());
    u64 v0 = At<u64>(frame, 0);
    Fn_71005F2330((u8*)v0 + 0x8, (u8*)self + 0x8);
    u64 v1 = self->mUnk38;
    At<u32>(v0, 0x40) = self->mUnk40;
    At<u64>(v0, 0x38) = v1;
    At<u8>(v0, 0x44) = (u8)self->mUnk44;
    At<u8>(v0, 0x45) = (u8)self->mUnk45;
    u64 v5 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v5);
    ret.mUnk00 = v0;
    ret.mUnk08 = v5;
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
        u64 v9 = At<u64>(frame, 0x8);  // cold
        u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);  // cold
        ((void (*)(u64, u64))v11)(v9, v11);  // cold
        return ret;  // cold
    }
    return ret;
}
