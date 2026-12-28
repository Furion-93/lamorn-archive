// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props56179C {
    IdAndGuid mIdGuid00;   // 0x00
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    IdAndGuid mIdGuid48;   // 0x48
    u8 _5C[0x4];
    StreamCurve mCurve60;  // 0x60
    IdAndGuid mIdGuid90;   // 0x90
    u8 _A4[0x4];
    StreamCurve mCurveA8;  // 0xA8
    f32 mUnkD8;            // 0xD8
    f32 mUnkDC;            // 0xDC
    f32 mUnkE0;            // 0xE0
};

void ReadProps56179C(Props56179C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710056179C
void ReadProps56179C(Props56179C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x15E10DFD:
            {
                IdAndGuid tmp;  // count 1
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid90 = tmp;  // count 1
            }
            break;  // count 1
        case 0xC0C39CED:
            ReadFloat(&p->mUnkD8, in, scope);  // count 111
            break;  // count 111
        case 0x06FC9537:
            {
                IdAndGuid tmp;  // count 1
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid00 = tmp;  // count 1
            }
            break;  // count 1
        case 0x972E6960:
            ReadCurveInto(&p->mCurve18, in, scope);  // count 1
            break;  // count 1
        case 0xA7DB4078:
            ReadFloat(&p->mUnkDC, in, scope);  // count 64
            break;  // count 64
        case 0x30504971:
            {
                IdAndGuid tmp;  // count 1
                ReadIdAndGuid(&tmp, in);  // count 1
                p->mIdGuid48 = tmp;  // count 1
            }
            break;  // count 1
        case 0x297C5A97:
            ReadCurveInto(&p->mCurve60, in, scope);  // count 1
            break;  // count 1
        case 0xE69047F9:
            ReadFloat(&p->mUnkE0, in, scope);  // count 333
            break;  // count 333
        case 0xB98A5D62:
            ReadCurveInto(&p->mCurveA8, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
