// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7101089770() __asm__("Fn_7101089770") NOCAPTURE;
void Fn_71011D0928(void*, void*) __asm__("Fn_71011D0928");

struct Obj1089664 {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 mUnk14;  // 0x14
};

struct Ret1089664 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1089664 Init1089664(Obj1089664* self);

// 0x7101089664
Ret1089664 Init1089664(Obj1089664* self) {
    alignas(16) u8 frame[0x10];
    Ret1089664 ret;
    new (frame) Result(Fn_7101089770());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011D0928((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<u32>(v0, 0xC) = self->mUnk0C;
    At<u32>(v0, 0x10) = self->mUnk10;
    At<u8>(v0, 0x14) = (u8)self->mUnk14;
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
        u64 v10 = At<u64>(At<u64>(v8, 0), 0x8);  // cold
        ((void (*)(u64, u64))v10)(v8, v10);  // cold
        return ret;  // cold
    }
    return ret;
}
