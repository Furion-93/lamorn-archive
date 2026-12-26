// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats2f {
    f32 f0, f1;
};

struct ObjDD5534 {
    u8 mPad00[0x94];
    f32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u16 mUnkA0;  // 0xA0
    u16 mUnkA2;  // 0xA2
};

Floats2f Fn_7100DD5534(ObjDD5534* self, f32 f0, f32 f1) __asm__("Fn_7100DD5534");

// 0x7100DD5534
Floats2f Fn_7100DD5534(ObjDD5534* self, f32 f0, f32 f1) {
    u32 v0 = self->mUnkA0;
    u32 v1 = (u32)(s16)self->mUnkA2;
    u32 t0 = v1 - 1;
    u32 t1 = t0 & 0xFFFFu;
    self->mUnkA2 = (u16)t0;
    f32 m0;
    f32 m1;
    if (((v0 == 0) ? (s32)v1 >= (s32)1 : 0) ? t1 != 0 : 1) {
        m0 = f0;
        m1 = f1;
    } else {
        self->mUnk9C = FloatBits(1.0f);
        f32 t2 = 1.0f / f0;
        self->mUnk94 = t2;
        m0 = t2;
        m1 = 1.0f;
    }
    return {m0, m1};
}
