// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props48B254 {
    StreamCurve mUnk00;  // 0x00
    StreamCurve mUnk30;  // 0x30
};

void ReadProps48B254(Props48B254* p, CInputStream& in);

// 0x710048B254
void ReadProps48B254(Props48B254* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA306F8B6:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk00, &tmp);
            }
            break;
        case 0xCA7E1D6F:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mUnk30, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
