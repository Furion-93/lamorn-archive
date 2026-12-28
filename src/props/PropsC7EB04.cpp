// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC7EB04 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamVec3 mUnk38;   // 0x38
    bool mUnk44;         // 0x44
    bool mUnk45;         // 0x45
};

void ReadPropsC7EB04(PropsC7EB04* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C7EB04
void ReadPropsC7EB04(PropsC7EB04* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x01530049:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk08, &tmp);
            }
            break;
        case 0x9690A08F:
            ReadBool(&p->mUnk45, in, scope);
            break;
        case 0xDCE1CFDF:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0x8350F3A1:
            ReadBool(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
