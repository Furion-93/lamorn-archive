// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_7100A30350() __asm__("Fn_7100A30350") NOCAPTURE;

struct ObjA30270;

struct RetA30270 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetA30270 InitA30270(ObjA30270* self);

// 0x7100A30270
RetA30270 InitA30270(ObjA30270* self) {
    alignas(16) u8 frame[0x10];
    RetA30270 ret;
    new (frame) Result(Fn_7100A30350());
    u64 v0 = At<u64>(frame, 0);
    u64 v1 = At<u64>(frame, 0x8);
    At<u64>(frame, 0) = 0;
    At<void*>(frame, 0x8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    ret.mUnk00 = 0x34544E49;
    ret.mUnk08 = v0;
    ret.mUnk10 = v1;
    ADD_REF_COUNT(kEmptyOwner);
    u32 m5 = DROP_REF_COUNT(kEmptyOwner);
    u64 m6;
    if ((s32)m5 <= 0) {
        u64 r1 = ((u64 (*)(void*))VtableEntry(kEmptyOwner, 0x8))(kEmptyOwner);  // cold
        m6 = r1;  // cold
    } else {
        m6 = (u64)kEmptyOwner;
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v5 = At<u64>(frame, 0x8);  // warm 1
        u64 v7 = At<u64>(At<u64>(v5, 0), 0x8);  // warm 1
        ((void (*)(u64, u64))v7)(v5, v7);  // warm 1
        return ret;  // warm 1
    }
    return ret;
}
