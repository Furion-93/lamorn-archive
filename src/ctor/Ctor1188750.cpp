// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7101188850() __asm__("Fn_7101188850") NOCAPTURE;
void Fn_71011D947C(void*, void*) __asm__("Fn_71011D947C");

struct Obj1188750 {
    u8 mPad00[0x2C];
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
};

struct Ret1188750 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret1188750 Init1188750(Obj1188750* self);

// 0x7101188750
Ret1188750 Init1188750(Obj1188750* self) {
    alignas(16) u8 frame[0x10];
    Ret1188750 ret;
    new (frame) Result(Fn_7101188850());
    u64 v0 = At<u64>(frame, 0);
    Fn_71011D947C((u8*)self + 0x8, (u8*)v0 + 0x8);
    At<f32>(v0, 0x2C) = self->mUnk2C;
    u64 v2 = At<u64>(frame, 0x8);
    f32 v3 = self->mUnk30;
    At<f32>(v0, 0x30) = v3;
    ADD_REF_COUNT(v2);
    ret.mUnk00 = v0;
    ret.mUnk08 = v2;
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
        u64 v7 = At<u64>(frame, 0x8);  // warm 1
        u64 v9 = At<u64>(At<u64>(v7, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v9)(v7, v9);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
