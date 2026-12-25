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

u64 Fn_710021991C(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710021991C");

struct ObjE45800 {
    u8 mData[1];
};

struct RetE45800 {
    u8 mPad0[0x18];
};

RetE45800 InitE45800(ObjE45800* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("_Z10InitE45800P9ObjE45800mmmmmffffffff");

// 0x7100E45800
RetE45800 InitE45800(ObjE45800* self, u64 a1, u64 a2, u64 a3, u64 a4, u32 a5, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    RetE45800 ret;
    u64 r0 = Fn_710021991C((u8*)self + 0x18, a1, f0, f1, f2, f3, f4, f5, f6, f7);
    u64 v0 = At<u64>((void*)r0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    new (&ret) Result(((Result (*)(u64, u64, u64, u32, u64, u32))v1)(r0, a4, a3, 0x0, a2, (u64)(u32)a5));
    u64 v2 = At<u64>((void*)r0, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x8);
    ((void (*)(u64, u64))v3)(r0, v3);
    return ret;
}
