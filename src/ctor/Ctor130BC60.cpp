// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj130BC60 {
    u8 mPad0[0x37C];
    u32 mUnk37C;  // 0x37C
    u32 mUnk380;  // 0x380
    u8 mPad384[0x8];
    u32 mUnk38C;  // 0x38C
    u8 mPad390[0x3C];
    f32 mUnk3CC;  // 0x3CC
    f32 mUnk3D0;  // 0x3D0
};

Floats3f Fn_710130BC60(Obj130BC60* self, f32 f0) __asm__("Fn_710130BC60");

// 0x710130BC60
Floats3f Fn_710130BC60(Obj130BC60* self, f32 f0) {
    f32 v0 = self->mUnk3D0;
    f32 t0 = v0 - f0;
    f32 v1 = self->mUnk3CC;
    f32 t1 = v1 - f0;
    self->mUnk3D0 = t0;
    f32 v2 = At<f32>(self, 0x3C0);
    self->mUnk3CC = t1;
    f32 m2;
    if (!(v2 > 0.0f)) {
        m2 = f0;
    } else {
        f32 t2 = v2 - f0;
        At<f32>(self, 0x3C0) = t2;
        if (t2 < 0.0f) {
            u32 v3 = self->mUnk38C;  // warm 10
            At<u32>(self, 0x3C0) = 0x0;  // warm 10
            u32 v4 = self->mUnk380;  // warm 10
            u32 v5 = self->mUnk37C;  // warm 10
            u32 t3 = (u32)((v3 == v4) ? v5 : v4);  // warm 10
            self->mUnk38C = t3;  // warm 10
        }
        m2 = t2;
    }
    return {m2, v2, t1};
}
