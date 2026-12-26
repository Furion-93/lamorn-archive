// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kRatioScale[] __asm__("g_71013BE780") __attribute__((aligned(8)));
Result Fn_71001C4968(void*, u64, u64, u64, u64, f32, f32, f32) __asm__("Fn_71001C4968");

struct Obj1C4958;

struct Ret1C4958 {
    u8 mPad0[0x18];
};

Ret1C4958 Init1C4958(Obj1C4958* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1);

// 0x71001C4958
Ret1C4958 Init1C4958(Obj1C4958* self, u64 a1, u64 a2, u64 a3, u64 a4, f32 f0, f32 f1) {
    Ret1C4958 ret;
    f32 v0 = At<f32>(kRatioScale, 0);
    new (&ret) Result(Fn_71001C4968(self, (u64)a1 & 0xFFFFFFFFull, a2, a3, a4, f0, f1, v0));
    return ret;
}
