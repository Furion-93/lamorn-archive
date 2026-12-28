// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props8AADF4 {
    u8 _00[0x8];
    StreamCurve mCurve;   // 0x08
    f32 mBoostThreshold;  // 0x38
    f32 mUnk3C;           // 0x3C
};

void ReadProps8AADF4(Props8AADF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008AADF4");

// 0x71008AADF4
void ReadProps8AADF4(Props8AADF4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xBB54A5DB:  // InputGraphParamCurve.Curve
            ReadCurveInto(&p->mCurve, in, scope);
            break;
        case 0x828744F9:  // InputGraphParamCurve.BoostThreshold
            ReadFloat(&p->mBoostThreshold, in, scope);  // count 100
            break;  // count 100
        case 0xD3565062:
            ReadFloat(&p->mUnk3C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
