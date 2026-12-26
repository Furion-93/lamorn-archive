// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyOwner[] __asm__("g_7101825338");
Result Fn_Init129400(void*, void*) __asm__("_Z10Init129400P9Obj129400m") NOCAPTURE;

struct Obj129388;

struct Ret129388 {
    u8 mPad0[0x18];
};

Ret129388 Fn_7100129388(Obj129388* self) __asm__("Fn_7100129388");

// 0x7100129388
Ret129388 Fn_7100129388(Obj129388* self) {
    alignas(16) u8 frame[0x10];
    Ret129388 ret;
    At<u64>(frame, 0) = 0;
    At<void*>(frame, 0x8) = kEmptyOwner;
    __atomic_add_fetch(&At<u32>(kEmptyOwner, 0x8), 1, __ATOMIC_ACQ_REL);
    new (&ret) Result(Fn_Init129400(self, frame));
    u32 m3 = __atomic_sub_fetch(&At<u32>(At<u64>(frame, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v1 = At<u64>(frame, 0x8);  // cold
        u64 v3 = At<u64>(At<u64>(v1, 0), 0x8);  // cold
        ((void (*)(u64, u64))v3)(v1, v3);  // cold
        return ret;  // cold
    }
    return ret;
}
