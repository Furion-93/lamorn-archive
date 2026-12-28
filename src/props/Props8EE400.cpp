// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum8EE630(CInputStream& in) __asm__("Fn_71008EE630");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props8EE400 {
    u8 _00[0x8];
    u8 mProps08[0x18];     // 0x08
    StreamCurve mCurve20;  // 0x20
    StreamCurve mCurve50;  // 0x50
    u32 mEnum80;           // 0x80
    f32 mUnk84;            // 0x84
    f32 mUnk88;            // 0x88
    f32 mUnk8C;            // 0x8C
};

void ReadProps8EE400(Props8EE400* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008EE400");

// 0x71008EE400
void ReadProps8EE400(Props8EE400* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA7F2FBF1:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0x368E953D:
            ReadCurveInto(&p->mCurve20, in, scope);
            break;
        case 0xA4E161C4:
            ReadProps7F1D4C(&p->mProps08, in, scope);
            break;
        case 0xBCC45929:
            ReadCurveInto(&p->mCurve50, in, scope);
            break;
        case 0x6A599810:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xAA206B61:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x94C85208:
            p->mEnum80 = ReadEnum8EE630(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
