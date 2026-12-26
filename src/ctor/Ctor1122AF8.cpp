// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7101122C10() __asm__("Fn_7101122C10") NOCAPTURE;
void Fn_71011CCF68(void*, void*) __asm__("Fn_71011CCF68");

struct Obj1122AF8 {
    u8 mPad00[0x38];
    f32 mUnk38;  // 0x38
    f32 mUnk3C;  // 0x3C
    f32 mUnk40;  // 0x40
    u8 mUnk44;  // 0x44
};

struct Ret1122AF8 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1122AF8 Init1122AF8(Obj1122AF8* self);

// 0x7101122AF8
Ret1122AF8 Init1122AF8(Obj1122AF8* self) {
    alignas(16) u8 frame[0x10];
    Ret1122AF8 ret;
    new (frame) Result(Fn_7101122C10());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011CCF68((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<f32>(v0, 0x38) = self->mUnk38;
    At<f32>(v0, 0x3C) = self->mUnk3C;
    f32 v3 = self->mUnk40;
    At<f32>(v0, 0x40) = v3;
    At<u8>(v0, 0x44) = (u8)self->mUnk44;
    u64 v5 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v5);
    ret.mUnk00 = v0;
    ret.mUnk08 = v5;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v3);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v9 = At<u64>(frame, 0x8);  // warm 1
        u64 v11 = At<u64>(At<u64>(v9, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v11)(v9, v11);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
