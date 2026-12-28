// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props10A7DB0 {
    u8 _00[0x8];
    StreamCurve mCurve08;   // 0x08
    StreamCurve mCurve38;   // 0x38
    StreamCurve mCurve68;   // 0x68
    StreamCurve mCurve98;   // 0x98
    StreamCurve mCurveC8;   // 0xC8
    StreamCurve mCurveF8;   // 0xF8
    StreamCurve mCurve128;  // 0x128
    f32 mUnk158;            // 0x158
    f32 mUnk15C;            // 0x15C
    f32 mUnk160;            // 0x160
    f32 mUnk164;            // 0x164
    f32 mUnk168;            // 0x168
    f32 mUnk16C;            // 0x16C
    bool mUnk170;           // 0x170
    bool mUnk171;           // 0x171
    bool mUnk172;           // 0x172
    bool mUnk173;           // 0x173
    bool mUnk174;           // 0x174
    bool mUnk175;           // 0x175
    bool mUnk176;           // 0x176
};

void ReadProps10A7DB0(Props10A7DB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A7DB0");

// 0x71010A7DB0
void ReadProps10A7DB0(Props10A7DB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD4D08BA3:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        case 0x494F1C1A:
            ReadBool(&p->mUnk171, in, scope);
            break;
        case 0xFF28436A:
            ReadCurveInto(&p->mCurve128, in, scope);
            break;
        case 0x5C0F729B:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xAF1404ED:
            ReadBool(&p->mUnk174, in, scope);
            break;
        case 0x19F418EA:
            ReadFloat(&p->mUnk16C, in, scope);
            break;
        case 0xDF6DC671:
            ReadBool(&p->mUnk172, in, scope);
            break;
        case 0x52746DBE:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0xBFA59644:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        case 0xD366D3F3:
            ReadBool(&p->mUnk170, in, scope);
            break;
        case 0x34482130:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0x35F80ED6:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0xE63493EC:
            ReadBool(&p->mUnk175, in, scope);
            break;
        case 0xEB50CD7D:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0x6EB6A1E7:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x607E71BA:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0xA9280FED:
            ReadBool(&p->mUnk176, in, scope);
            break;
        case 0x0D4C70B4:
            ReadBool(&p->mUnk173, in, scope);
            break;
        case 0xDA579CA1:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x4D741E5C:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
