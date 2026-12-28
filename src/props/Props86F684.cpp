// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props86F684 {
    IdAndGuid mIdGuid00;   // 0x00
    IdAndGuid mIdGuid14;   // 0x14
    StreamCurve mCurve28;  // 0x28
    StreamCurve mCurve58;  // 0x58
    f32 mUnk88;            // 0x88
    bool mUnk8C;           // 0x8C
};

void ReadProps86F684(Props86F684* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710086F684");

// 0x710086F684
[[gnu::cold]] void ReadProps86F684(Props86F684* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2500
        u16 size = in.ReadShort();  // count 2500
        switch (id) {  // count 2500
        case 0x0350102C:
            ReadCurveInto(&p->mCurve28, in, scope);  // cold
            break;  // cold
        case 0x43F77F0A:
            ReadCurveInto(&p->mCurve58, in, scope);  // cold
            break;  // cold
        case 0x1993DF0A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0x7AFC9F8F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x2ACFC87C:
            ReadFloat(&p->mUnk88, in, scope);  // count 500
            break;  // count 500
        case 0x767128C8:
            ReadBool(&p->mUnk8C, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
