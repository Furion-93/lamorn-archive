// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71008CE74C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CE74C");

struct PropsCB886C {
    IdAndGuid mIdGuid00;    // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x238];       // 0x18
    StreamCurve mCurve250;  // 0x250
    StreamCurve mCurve280;  // 0x280
    StreamCurve mCurve2B0;  // 0x2B0
    f32 mUnk2E0;            // 0x2E0
    bool mUnk2E4;           // 0x2E4
    bool mUnk2E5;           // 0x2E5
    bool mUnk2E6;           // 0x2E6
};

void ReadPropsCB886C(PropsCB886C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CB886C");

// 0x7100CB886C
void ReadPropsCB886C(PropsCB886C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3D43DBB5:
            ReadBool(&p->mUnk2E6, in, scope);
            break;
        case 0x05EA7BC8:
            ReadCurveInto(&p->mCurve280, in, scope);
            break;
        case 0x65557E4F:
            ReadCurveInto(&p->mCurve2B0, in, scope);
            break;
        case 0x841BD0F1:
            ReadCurveInto(&p->mCurve250, in, scope);
            break;
        case 0x4D74AB6D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0xCFBCEB45:
            ReadFloat(&p->mUnk2E0, in, scope);
            break;
        case 0x4E371841:
            Fn_71008CE74C(&p->mUnk18, in, scope);
            break;
        case 0xABEC99E6:
            ReadBool(&p->mUnk2E4, in, scope);
            break;
        case 0x30C92157:
            ReadBool(&p->mUnk2E5, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
