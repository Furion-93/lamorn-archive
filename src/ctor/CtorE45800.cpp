// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_710021991C(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710021991C");

struct ObjE45800;

struct RetE45800 {
    u8 mPad0[0x18];
};

RetE45800 InitE45800(ObjE45800* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4,
                     f32 f5, f32 f6, f32 f7) __asm__("_Z10InitE45800P9ObjE45800mmmmmffffffff");

// 0x7100E45800
RetE45800 InitE45800(ObjE45800* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4,
                     f32 f5, f32 f6, f32 f7) {
    RetE45800 ret;
    u64 r0 = Fn_710021991C((u8*)self + 0x18, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v1 = At<u64>(At<u64>(r0, 0), 0x18);
    new (&ret) Result(((Result (*)(u64, u64, u64, u32, u64, u32))v1)(r0, a4, a3, 0, a2, (u64)(u32)a5));
    u64 v3 = At<u64>(At<u64>(r0, 0), 0x8);
    ((void (*)(u64, u64))v3)(r0, v3);
    return ret;
}
