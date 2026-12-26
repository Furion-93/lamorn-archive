// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71003B8BDC(void*, u64, void*, void*, u64, u64, f32) __asm__("Fn_71003B8BDC") NOCAPTURE;

struct ObjA00C74;

struct RetA00C74 {
    u8 mPad0[0x18];
};

RetA00C74 Fn_7100A00C74(ObjA00C74* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100A00C74");

// 0x7100A00C74
RetA00C74 Fn_7100A00C74(ObjA00C74* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    alignas(16) u8 frame[0x10];
    RetA00C74 ret;
    u64 v0 = (u64)Got_7101822E08;
    At<u64>(frame, 0) = 0;
    At<u64>(frame, 0x8) = v0;
    __atomic_add_fetch(&At<u32>(v0, 0x8), 1, __ATOMIC_ACQ_REL);
    new (&ret) Result(Fn_71003B8BDC(self, (u64)a1 & 0xFFFFFFFFull, frame, frame, a2, a3, f0));
    u32 m3 = __atomic_sub_fetch(&At<u32>(At<u64>(frame, 0x8), 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m3 <= 0) {
        u64 v2 = At<u64>(frame, 0x8);  // cold
        u64 v4 = At<u64>(At<u64>(v2, 0), 0x8);  // cold
        ((void (*)(u64, u64))v4)(v2, v4);  // cold
        return ret;  // cold
    }
    return ret;
}
