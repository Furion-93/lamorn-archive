// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_7100DB3F4C(void*, void*, void*, u32, f32) __asm__("Fn_7100DB3F4C");

struct ObjDB4184;

struct RetDB4184 {
    u8 mPad0[0x18];
};

RetDB4184 InitDB4184(ObjDB4184* self, u32 a1, u8* a2, f32 f0) __asm__("_Z10InitDB4184P9ObjDB4184mPhf");

// 0x7100DB4184
RetDB4184 InitDB4184(ObjDB4184* self, u32 a1, u8* a2, f32 f0) {
    alignas(8) u8 loc10[0x10];
    alignas(8) u8 loc0[0x10];
    RetDB4184 ret;
    f32 v0 = At<f32>(a2, 0);
    f32 v1 = At<f32>(a2, 0x4);
    At<u64>(loc0, 0) = 0;
    At<u64>(loc10, 0) = FloatPair(-1.0f, -1.0f);
    At<u64>(loc10, 0x8) = FloatPair(1.0f, 1.0f);
    At<f32>(loc0, 0x8) = v0;
    At<f32>(loc0, 0xC) = v1;
    new (&ret) Result(Fn_7100DB3F4C(self, loc10, loc0, (u64)(u32)a1, f0));
    return ret;
}
