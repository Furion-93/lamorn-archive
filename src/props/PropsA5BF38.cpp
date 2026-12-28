// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct PropsA5BF38 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;   // 0x08
    u8 _1C[0x4];
    StreamCurve mCurve20;  // 0x20
    IdAndGuid mIdGuid50;   // 0x50
    u8 _64[0x4];
    StreamCurve mCurve68;  // 0x68
    IdAndGuid mIdGuid98;   // 0x98
    u8 _AC[0x4];
    StreamCurve mCurveB0;  // 0xB0
};

void ReadPropsA5BF38(PropsA5BF38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A5BF38");

// 0x7100A5BF38
[[gnu::cold]] void ReadPropsA5BF38(PropsA5BF38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x0A798855:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x3614F7A9:
            ReadCurveInto(&p->mCurve20, in, scope);  // count 1000
            break;  // count 1000
        case 0x85A5CDFA:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid50 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xFCF8F6E7:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 1000
            break;  // count 1000
        case 0x0981D9CF:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid98 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x2D039BBB:
            ReadCurveInto(&p->mCurveB0, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
