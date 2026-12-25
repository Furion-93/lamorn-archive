// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF8312C {
    u8 mPad0[0x550];
    u8 mUnk550;  // 0x550
};

f32 GetF8312C(ObjF8312C* self);

// 0x7100F8312C
f32 GetF8312C(ObjF8312C* self) {
    u32 v0 = (u32)self->mUnk550;
    u64 t0 = (u64)((v0 == 0x0u) ? (u64)(u64)((u8*)self + 0x488) : (u64)(u64)((u8*)self + 0x484));
    f32 v1 = At<f32>((void*)t0, 0x0);
    return v1;
}
