// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties37B400(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties37B400P16Properties37B400R12CInputStream");

struct PropsBDE218 {
    u8 _00[0x8];
    u8 mProps08[0x10];   // 0x08
    StreamCurve mUnk18;  // 0x18
};

void ReadPropsBDE218(PropsBDE218* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BDE218
void ReadPropsBDE218(PropsBDE218* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x82F0E6BA:
            ReadProperties37B400(&p->mProps08, in, scope);
            break;
        case 0x8FA18E34:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk18, &tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
