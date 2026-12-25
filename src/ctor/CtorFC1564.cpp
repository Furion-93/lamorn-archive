// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFC1564 {
    u64 mUnk00;  // 0x00
};

Floats3f Fn_7100FC1564(ObjFC1564* self, u64 a1, u32 a2, u32 a3) __asm__("Fn_7100FC1564");

// 0x7100FC1564
Floats3f Fn_7100FC1564(ObjFC1564* self, u64 a1, u32 a2, u32 a3) {
    u64 v0 = self->mUnk00;
    u64 v1 = At<u64>((void*)v0, 0xC8);
    u64 r0 = ((u64 (*)(void*))v1)(self);
    u64 t0 = (u64)((u64)(u64)((u8*)r0 + 0xC4));
    if (!(((u32)a2 != 0x1u)))  // cold
        t0 = (u64)((u64)(u64)((u8*)r0 + 0xB8));  // cold
    u64 t2 = (u64)(t0);
    if (!(((u32)a3 != 0x0u)))  // cold
        t2 = (u64)((u64)((u64)(((u32)a2 != 0x1u) ? (u64)(u64)((u8*)r0 + 0xDC) : (u64)(u64)((u8*)r0 + 0xD0))));  // cold
    f32 v2 = At<f32>((void*)t2, 0x8);
    f32 v3 = At<f32>((void*)t2, 0x0);
    f32 v4 = At<f32>((void*)t2, 0x4);
    return {v3, v4, v2};
}
