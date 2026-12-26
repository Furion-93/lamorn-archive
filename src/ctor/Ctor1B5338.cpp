// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001B5378(void*, u64, u64, u64, u64, u64, u32, u32, void*, u64, f32, f32, f32, f32, f32, f32, f32,
                     f32) __asm__("Fn_71001B5378");

struct Obj1B5338;

struct Ret1B5338 {
    u8 mPad0[0x18];
};

Ret1B5338 Fn_71001B5338(Obj1B5338* self, u64 a1, u64 a2, u32 a3, u64 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3,
                        f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71001B5338");

// 0x71001B5338
Ret1B5338 Fn_71001B5338(Obj1B5338* self, u64 a1, u64 a2, u32 a3, u64 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3,
                        f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc10[0x20];
    Ret1B5338 ret;
    At<u64>(loc10, 0x10) = 0;
    At<u64>(loc10, 0x18) = 0;
    At<u64>(loc10, 0) = 0;
    At<u64>(loc10, 0x8) = 0;
    new (&ret) Result(Fn_71001B5378(self, a1, a2, 0, (u64)(u32)a3, a4, (u64)(u32)a5, 0, loc10, 0, f0, f1, f2, f3, f4, f5, f6, f7));
    return ret;
}
