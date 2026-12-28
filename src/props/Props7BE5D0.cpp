// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props7BE5D0 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    StreamCurve mCurve60;  // 0x60
};

void ReadProps7BE5D0(Props7BE5D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007BE5D0
void ReadProps7BE5D0(Props7BE5D0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4078
        u16 size = in.ReadShort();  // count 4078
        switch (id) {  // count 4078
        case 0x3F1DB264:
            ReadCurveInto(&p->mCurve60, in, scope);  // count 3333
            break;  // count 3333
        case 0x8CD159F5:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 250
            break;  // count 250
        case 0x7E6EB0B3:
            ReadCurveInto(&p->mCurve30, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
