// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props897984 {
    StreamCurve mUnk00;  // 0x00
    f32 mUnk30;          // 0x30
};

void ReadProps897984(Props897984* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897984");

// 0x7100897984
void ReadProps897984(Props897984* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA6DE6A3D:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk00, &tmp);
            }
            break;
        case 0x001A3ED9:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
