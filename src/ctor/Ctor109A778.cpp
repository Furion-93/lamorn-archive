// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void CopyFloat2(void*, void*) __asm__("_Z10CopyFloat2PK6Float2PS_");
Result Fn_MakeShared109A870() __asm__("_Z17MakeShared109A870v") NOCAPTURE;

struct Obj109A778 {
    u8 mPad00[0x10];
    f32 mUnk10;  // 0x10
};

struct Ret109A778 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret109A778 Init109A778(Obj109A778* self);

// 0x710109A778
Ret109A778 Init109A778(Obj109A778* self) {
    alignas(16) u8 frame[0x10];
    Ret109A778 ret;
    new (frame) Result(Fn_MakeShared109A870());
    u64 v0 = At<u64>(frame, 0);
    CopyFloat2((u8*)self + 0x8, (u8*)v0 + 0x8);
    f32 v1 = self->mUnk10;
    At<f32>(v0, 0x10) = v1;
    u64 v2 = At<u64>(frame, 0x8);
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m10;
    if ((s32)m5 <= 0) {
        u64 r2 = ((u64 (*)(void*, f32))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner, v1);  // cold
        m10 = r2;  // cold
    } else {
        m10 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v6 = At<u64>(frame, 0x8);  // warm 1
        u64 v8 = At<u64>(At<u64>(v6, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v8)(v6, v8);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
