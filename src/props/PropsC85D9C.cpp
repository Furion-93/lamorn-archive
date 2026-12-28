// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC85D9C {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
};

void ReadPropsC85D9C(PropsC85D9C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C85D9C
void ReadPropsC85D9C(PropsC85D9C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x5865942B:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 502108103
            break;
        case 0x6D527A9F:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xD7A45EDB:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
}
