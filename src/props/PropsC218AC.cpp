// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC218AC {
    u8 _00[0x8];
    StreamCurve mCurve;  // 0x08
};

void ReadPropsC218AC(PropsC218AC* p, CInputStream& in);

// 0x7100C218AC
void ReadPropsC218AC(PropsC218AC* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x850EBBD1:  // CurveDriver.Curve
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mCurve, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
