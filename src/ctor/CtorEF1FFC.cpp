// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

struct ObjEF1FFC;

struct Arg1_EF1FFC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
};

f32 Fn_7100EF1FFC(ObjEF1FFC* self, Arg1_EF1FFC* a1, f32 f0) __asm__("Fn_7100EF1FFC");

// 0x7100EF1FFC
f32 Fn_7100EF1FFC(ObjEF1FFC* self, Arg1_EF1FFC* a1, f32 f0) {
    u32 t0 = (u32)(u64)self - 1;
    if (t0 > 4) {
        return 1.0f;
    }
    switch (t0) {
    case 3:
    case 4:
        {
            f32 v0 = a1->mUnk08;
            f32 m0 = !(v0 > 0.0f) ? 1.0f : f0 / v0;
            return m0;
        }
    case 0:
        {
            f32 v1 = a1->mUnk00;
            if (!(v1 > 0.0f)) {
                return 1.0f;
            }
            f32 t2 = f0 / v1;
            f32 v2 = a1->mUnk10;
            f32 v3 = a1->mUnk14;
            f32 t4 = ((v2 - t2) >= 0.0f) ? v2 : t2;
            return ((t4 - v3) >= 0.0f) ? v3 : t4;
        }
    case 2:
        {
            f32 v4 = a1->mUnk08;
            if (!(v4 > 0.0f)) {
                return 1.0f;
            }
            f32 t7 = f0 / v4;
            f32 v5 = a1->mUnk20;
            f32 m2 = v5 > 0.0f ? v5 : (a1->mUnk1C * a1->mUnk04) / v4;
            f32 t11 = ((m2 - t7) >= 0.0f) ? m2 : t7;
            return ((t11 + -100.0f) >= 0.0f) ? 100.0f : t11;
        }
    case 1:
        {
            f32 v8 = a1->mUnk04;
            if (!(v8 > 0.0f)) {
                return 1.0f;
            }
            f32 t14 = f0 / v8;
            f32 v9 = a1->mUnk18;
            f32 m4 = v9 > 0.0f ? v9 : (a1->mUnk14 * a1->mUnk00) / v8;
            f32 t17 = m4 - t14;
            f32 v12 = a1->mUnk1C;
            f32 t18 = (t17 >= 0.0f) ? m4 : t14;
            return ((t18 - v12) >= 0.0f) ? v12 : t18;
        }
    }
}
