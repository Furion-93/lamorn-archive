// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Result Fn_7100630E0C(void*) __asm__("Fn_7100630E0C");
void Fn_FlaggedBufferArray8E62B4_Free(void*) __asm__("_ZN24FlaggedBufferArray8E62B44FreeEv");

struct Obj1EA434 {
    u8 mData[1];
};

struct Ret1EA434 {
    u8 mPad0[0x18];
};

Ret1EA434 Init1EA434(Obj1EA434* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x71001EA434
Ret1EA434 Init1EA434(Obj1EA434* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(8) u8 loc8[0x64];
    Ret1EA434 ret;
    u32 t0 = (u32)((u32)a4 + 0x1u);
    At<u32>(loc8, 0x0) = 0x3;
    At<u32>(loc8, 0x4) = (u32)a3;
    At<u32>(loc8, 0x20) = (u32)(u64)(u64)self;
    At<u32>(loc8, 0x24) = (u32)a1;
    u32 t1 = (u32)((t0 < 0x3u) ? (u32)a4 : ~0x0u);
    At<u32>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    At<u32>(loc8, 0x28) = 0x6;
    At<u8>(loc8, 0x2C) = (u8)(u32)a2;
    At<u64>(loc8, 0x30) = 0x3;
    At<u32>(loc8, 0x38) = (u32)a4;
    At<u32>(loc8, 0x3C) = t1;
    At<u32>(loc8, 0x40) = (u32)a5;
    At<u32>(loc8, 0x44) = (u32)a5;
    At<u32>(loc8, 0x48) = (u32)a5;
    At<u64>(loc8, 0x4C) = 0xFFFFFFFF;
    At<u64>(loc8, 0x54) = 0x41800000;
    At<u64>(loc8, 0x5C) = 0xFFFFFFFF;
    new (&ret) Result(Fn_7100630E0C((loc8 + 0x0)));
    Fn_FlaggedBufferArray8E62B4_Free((loc8 + 0x0));
    return ret;
}
