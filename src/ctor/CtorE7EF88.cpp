// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100E7F310(void*) __asm__("Fn_7100E7F310") NOCAPTURE;

struct ObjE7EF88;

struct RetE7EF88 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetE7EF88 Fn_7100E7EF88(ObjE7EF88* self) __asm__("Fn_7100E7EF88");

// 0x7100E7EF88
RetE7EF88 Fn_7100E7EF88(ObjE7EF88* self) {
    alignas(16) u8 frame[0x10];
    RetE7EF88 ret;
    new (frame) Result(Fn_7100E7F310(self));
    ret.mUnk00 = 1;
    u64 v0 = At<u64>(frame, 0);
    u64 v1 = At<u64>(frame, 0x8);
    ret.mUnk08 = v0;
    ret.mUnk10 = v1;
    __atomic_add_fetch(&At<u32>(v1, 0x8), 1, __ATOMIC_ACQ_REL);
    u32 m3 = __atomic_sub_fetch(&At<u32>(At<u64>(frame, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v3 = At<u64>(frame, 0x8);  // cold
        u64 v5 = At<u64>(At<u64>(v3, 0), 0x8);  // cold
        ((void (*)(u64, u64))v5)(v3, v5);  // cold
        return ret;  // cold
    }
    return ret;
}
