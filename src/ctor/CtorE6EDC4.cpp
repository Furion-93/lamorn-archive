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

Result Fn_71001B5378(void*, u64, u64, u64, u64, u64, u64, u64, void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_71001B5378");

struct ObjE6EDC4 {
    u8 mData[1];
};

struct RetE6EDC4 {
    u8 mPad0[0x18];
};

RetE6EDC4 InitE6EDC4(ObjE6EDC4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100E6EDC4
RetE6EDC4 InitE6EDC4(ObjE6EDC4* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc10[0x20];
    RetE6EDC4 ret;
    At<u64>(loc10, 0x10) = 0x0;
    At<u64>(loc10, 0x18) = 0x0;
    At<u64>(loc10, 0x0) = 0x0;
    At<u64>(loc10, 0x8) = 0x0;
    new (&ret) Result(Fn_71001B5378((u8*)self + 0x8, a1, a2, a3, a4, a5, a6, a7, (loc10 + 0x0), 0x0, f0, f1, f2, f3, f4, f5, f6, f7));
    return ret;
}
