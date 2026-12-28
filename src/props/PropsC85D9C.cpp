// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC85D9C {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamCurve mUnk38;  // 0x38
    StreamCurve mUnk68;  // 0x68
};

void ReadPropsC85D9C(PropsC85D9C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C85D9C
void ReadPropsC85D9C(PropsC85D9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x6D527A9F:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        case 0xD7A45EDB:
            ReadCurveInto(&p->mUnk38, in, scope);
            break;
        case 0x5865942B:
            ReadCurveInto(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
