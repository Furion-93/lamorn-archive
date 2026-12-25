// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

Result Fn_710082F790(u32, u32, u32, u32, u64, f32) __asm__("Fn_710082F790");

struct Obj82F1D0 {
    u8 mData[1];
};

struct Ret82F1D0 {
    u8 mPad0[0x18];
};

Ret82F1D0 Init82F1D0(Obj82F1D0* self, u64 a1, u64 a2, u64 a3, f32 f0);

// 0x710082F1D0
Ret82F1D0 Init82F1D0(Obj82F1D0* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    Ret82F1D0 ret;
    u32 t0 = (u32)(((u32)a1 == 0x2u) ? 1 : 0);
    u32 t1 = (u32)(t0 << 1);
    u32 t2 = (u32)(((u32)a1 == 0x1u) ? 0x1u : t1);
    u32 t3 = (u32)(((u32)a1 == 0x0u) ? (u32)a1 : t2);
    new (&ret) Result(Fn_710082F790((u64)t3, (u64)(u32)(u64)(u64)self, (u64)(u32)a1, (u64)(u32)a2, a3, f0));
    return ret;
}
