// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_710110E6F0() __asm__("Fn_710110E6F0") NOCAPTURE;
void Init11CD2B0(void*, void*) __asm__("_Z11Init11CD2B0P10Obj11CD2B0Ph");

struct Obj110E5DC {
    u8 mPad00[0x140];
    f32 mUnk140;  // 0x140
    f32 mUnk144;  // 0x144
    f32 mUnk148;  // 0x148
    f32 mUnk14C;  // 0x14C
};

struct Ret110E5DC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret110E5DC Init110E5DC(Obj110E5DC* self);

// 0x710110E5DC
Ret110E5DC Init110E5DC(Obj110E5DC* self) {
    alignas(16) u8 frame[0x10];
    Ret110E5DC ret;
    new (frame) Result(Fn_710110E6F0());
    u64 v0 = At<u64>(frame, 0);
    Init11CD2B0((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<f32>(v0, 0x140) = self->mUnk140;
    u64 v2 = At<u64>(frame, 0x8);
    At<f32>(v0, 0x144) = self->mUnk144;
    At<f32>(v0, 0x148) = self->mUnk148;
    At<f32>(v0, 0x14C) = self->mUnk14C;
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
        u64 v9 = At<u64>(frame, 0x8);  // cold
        ((void (*)(u64))VtableEntry(v9, 0x8))(v9);  // cold
        return ret;  // cold
    }
    return ret;
}
