// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props489780 {
    StreamCurve mUnk00;  // 0x00
};

void ReadProps489780(Props489780* p, CInputStream& in);

// 0x7100489780
void ReadProps489780(Props489780* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEF7256B5:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk00, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
