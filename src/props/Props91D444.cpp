// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props91D444 {
    StreamCurve mUnk00;  // 0x00
    StreamCurve mUnk30;  // 0x30
    StreamCurve mUnk60;  // 0x60
    f32 mUnk90;          // 0x90
    f32 mUnk94;          // 0x94
    f32 mUnk98;          // 0x98
    bool mUnk9C;         // 0x9C
};

void ReadProps91D444(Props91D444* p, CInputStream& in, const LooseDataScope& scope);

// 0x710091D444
void ReadProps91D444(Props91D444* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D587812:
            ReadCurveInto(&p->mUnk00, in, scope);
            break;
        case 0x0E077A05:
            ReadCurveInto(&p->mUnk30, in, scope);
            break;
        case 0x0F6A86B2:
            ReadCurveInto(&p->mUnk60, in, scope);
            break;
        case 0xE96CD9A2:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0x072AD3A1:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x35305146:
            ReadBool(&p->mUnk9C, in, scope);
            break;
        case 0xD26CB65E:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
