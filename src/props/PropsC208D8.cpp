// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC208D8 {
    u8 _00[0x8];
    StreamCurve mCurve;  // 0x08
    bool mApplyCurve;    // 0x38
};

void ReadPropsC208D8(PropsC208D8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C208D8
void ReadPropsC208D8(PropsC208D8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xBFA76AFC:  // CurveTargetDriver.Curve
            ReadCurveInto(&p->mCurve, in, scope);  // count 2
            break;  // count 2
        case 0xBDC01262:  // CurveTargetDriver.ApplyCurve
            ReadBool(&p->mApplyCurve, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
