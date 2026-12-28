// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC862FC {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
};

void ReadPropsC862FC(PropsC862FC* p, CInputStream& in);

// 0x7100C862FC
void ReadPropsC862FC(PropsC862FC* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDB965223:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk08, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
