// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps599F00(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599F00P11Props599F00R12CInputStream");

struct PropsC56488 {
    u8 _00[0x8];
    u8 mProps08[0x18];   // 0x08
    StreamCurve mUnk20;  // 0x20
    StreamCurve mUnk50;  // 0x50
    bool mUnk80;         // 0x80
    bool mUnk81;         // 0x81
};

void ReadPropsC56488(PropsC56488* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C56488
void ReadPropsC56488(PropsC56488* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6A75A7EC:
            ReadProps599F00(&p->mProps08, in, scope);
            break;
        case 0x89B8E259:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk50, &tmp);
            }
            break;
        case 0xD1CADCDB:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk20, &tmp);
            }
            break;
        case 0xAEE9340B:
            ReadBool(&p->mUnk81, in, scope);
            break;
        case 0x3C8BFF7E:
            ReadBool(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
