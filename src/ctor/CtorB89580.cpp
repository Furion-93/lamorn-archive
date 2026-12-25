// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

void Fn_MakeCurve(void*, f32, f32, f32, f32) __asm__("_Z9MakeCurveP11CurvePointsfff");

struct ObjB89580 {
    u8 mData[1];
};

struct RetB89580 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

RetB89580 InitB89580(ObjB89580* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100B89580
RetB89580 InitB89580(ObjB89580* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    RetB89580 ret;
    ret.mUnk00 = 0x0;
    if (!(f0 > 0.0f)) {
        return ret;
    } else {
        Fn_MakeCurve(&ret, f0, 0.0f, f1, f3);
        return ret;
    }
}
