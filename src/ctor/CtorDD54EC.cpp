// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct Floats2f {
    f32 f0, f1;
};

struct ObjDD54EC {
    u8 mPad00[0x94];
    f32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
    u16 mUnkA0;  // 0xA0
    u16 mUnkA2;  // 0xA2
};

Floats2f Fn_7100DD54EC(ObjDD54EC* self, f32 f0, f32 f1) __asm__("Fn_7100DD54EC");

// 0x7100DD54EC
Floats2f Fn_7100DD54EC(ObjDD54EC* self, f32 f0, f32 f1) {
    u32 v0 = self->mUnkA0;
    u32 v1 = self->mUnkA2;
    u32 t0 = (u32)(s16)v1;
    asm volatile("" : "+r"(t0));
    self->mUnkA2 = (u16)(v1 + 1);
    u32 t2 = (u32)(((v0 == 0) ? (s32)t0 < 1 : 1) ? 1 : 0);
    asm volatile("" : "+r"(t2));
    f32 m0;
    f32 m1;
    if ((v0 == 0 && t2 != 0) ? v1 > 0x7FFEu : 1) {
        m0 = f0;
        m1 = f1;
    } else {
        self->mUnk9C = 0;
        f32 t3 = 1.0f / f0;
        self->mUnk94 = t3;
        m0 = t3;
        m1 = 1.0f;
    }
    return {m0, m1};
}
