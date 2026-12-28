// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props8068E4 {
    StreamCurve mUnk00;  // 0x00
};

void ReadProps8068E4(Props8068E4* p, CInputStream& in) __asm__("Fn_71008068E4");

// 0x71008068E4
void ReadProps8068E4(Props8068E4* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x73AFC62B:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk00, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
