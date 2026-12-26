// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
void CopyRecord11CEAE4(void*, void*) __asm__("_Z17CopyRecord11CEAE4PK13Record11CEAE4PS_");
Result Fn_MakeShared10D6430() __asm__("_Z17MakeShared10D6430v") NOCAPTURE;

struct Obj10D633C {
    u8 mPad00[0x34];
    f32 mUnk34;  // 0x34
};

struct Ret10D633C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret10D633C Init10D633C(Obj10D633C* self);

// 0x71010D633C
Ret10D633C Init10D633C(Obj10D633C* self) {
    alignas(16) u8 frame[0x10];
    Ret10D633C ret;
    new (frame) Result(Fn_MakeShared10D6430());
    u64 v0 = At<u64>(frame, 0);
    CopyRecord11CEAE4((u8*)self + 0x8, (u8*)v0 + 0x8);
    f32 v1 = self->mUnk34;
    At<f32>(v0, 0x34) = v1;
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
