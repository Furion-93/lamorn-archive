// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props5566AC {
    StreamCurve mUnk00;      // 0x00
    StreamGuid mGuid30;      // 0x30
    StreamString mString40;  // 0x40
};

void ReadProps5566AC(Props5566AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005566AC");

// 0x71005566AC
void ReadProps5566AC(Props5566AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x1040B9B7:
            {
                StreamGuid tmp;
                ReadGuid(&tmp, &in);
                p->mGuid30 = tmp;
            }
            break;
        case 0x9354BACD:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk00, &tmp);
            }
            break;
        case 0x0EB050B2:
            ReadString(&p->mString40, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
