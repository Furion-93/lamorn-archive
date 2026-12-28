// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsACB458 {
    StreamCurve mCurve00;  // 0x00
    f32 mUnk30;            // 0x30
    f32 mUnk34;            // 0x34
};

void ReadPropsACB458(PropsACB458* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100ACB458
[[gnu::cold]] void ReadPropsACB458(PropsACB458* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7220638C:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x1DE55DAF:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0x2D7B2DD1:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
