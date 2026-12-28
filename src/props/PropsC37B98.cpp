// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsC37B98 {
    u8 _00[0x8];
    StreamCurve mFadeInCurve;   // 0x08
    StreamCurve mFadeOutCurve;  // 0x38
    bool mUseFadeInCurve;       // 0x68
    bool mUseFadeOutCurve;      // 0x69
};

void ReadPropsC37B98(PropsC37B98* p, CInputStream& in);

// 0x7100C37B98
void ReadPropsC37B98(PropsC37B98* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x32A3B877:  // AudioStateFader.UseFadeInCurve
            p->mUseFadeInCurve = ReadBoolHot(in);
            break;
        case 0x7B10A22E:  // AudioStateFader.FadeInCurve
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mFadeInCurve, &tmp);
            }
            break;
        case 0x86F36711:  // AudioStateFader.FadeOutCurve
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mFadeOutCurve, &tmp);
            }
            break;
        case 0x3BC456CA:  // AudioStateFader.UseFadeOutCurve
            p->mUseFadeOutCurve = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
