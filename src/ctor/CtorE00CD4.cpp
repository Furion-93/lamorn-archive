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


struct Floats3f {
    f32 f0, f1, f2;
};

struct ObjE00CD4 {
    u64 mUnk00;  // 0x00
};

Floats3f GetE00CD4(ObjE00CD4* self, u64 a1, u8* a2);

// The box corner farthest along the direction a2. The callers use all three floats (CtorE0100C.cpp, slot +0x40).
// 0x7100E00CD4
Floats3f GetE00CD4(ObjE00CD4* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x20];
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0x10);
    new ((frame + 0x8)) Result(((Result (*)(void*))v1)(self));
    f32 v2 = At<f32>(a2, 0x0);
    f32 v3 = At<f32>(a2, 0x4);
    f32 v4 = At<f32>(a2, 0x8);
    u64 t0 = (u64)((v2 >= 0.0f) ? (u64)(u64)((frame + 0x14)) : (u64)(u64)((frame + 0x8)));
    f32 v5 = At<f32>((void*)t0, 0x0);
    u64 t1 = (u64)((v3 >= 0.0f) ? (u64)(u64)((frame + 0x18)) : (u64)(u64)((frame + 0xC)));
    f32 v6 = At<f32>((void*)t1, 0x0);
    u64 t2 = (u64)((v4 >= 0.0f) ? (u64)(u64)((frame + 0x1C)) : (u64)(u64)((frame + 0x10)));
    f32 v7 = At<f32>((void*)t2, 0x0);
    return {v5, v6, v7};
}
