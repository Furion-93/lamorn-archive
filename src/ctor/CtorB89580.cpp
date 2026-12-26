// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"

void MakeCurve(void*, f32, f32, f32, f32) __asm__("_Z9MakeCurveP11CurvePointsfff");

struct ObjB89580;

struct RetB89580 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x14];
};

RetB89580 InitB89580(ObjB89580* self, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100B89580
RetB89580 InitB89580(ObjB89580* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    RetB89580 ret;
    ret.mUnk00 = 0;
    if (!(f0 > 0.0f)) {
        return ret;
    }
    MakeCurve(&ret, f0, 0.0f, f1, f3);
    return ret;
}
