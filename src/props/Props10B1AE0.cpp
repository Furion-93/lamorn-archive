// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props10B1AE0 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    StreamCurve mCurve98;  // 0x98
};

void ReadProps10B1AE0(Props10B1AE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010B1AE0");

// 0x71010B1AE0
void ReadProps10B1AE0(Props10B1AE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFA9602A9:
            ReadCurveInto(&p->mCurve08, in, scope);  // count 10000
            break;  // count 10000
        case 0x67B69D1C:
            ReadCurveInto(&p->mCurve38, in, scope);  // count 10000
            break;  // count 10000
        case 0x9BB47604:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 10000
            break;  // count 10000
        case 0x147CDA2F:
            ReadCurveInto(&p->mCurve98, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
