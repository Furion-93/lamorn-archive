// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum9F88C0(CInputStream& in) __asm__("Fn_71009F88C0");

struct Props9F8648 {
    StreamVec3 mUnk00;     // 0x00
    u8 _0C[0x4];
    StreamCurve mCurve10;  // 0x10
    StreamCurve mCurve40;  // 0x40
    StreamCurve mCurve70;  // 0x70
    u32 mEnumA0;           // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    bool mUnkB0;           // 0xB0
    bool mUnkB1;           // 0xB1
    bool mUnkB2;           // 0xB2
    bool mUnkB3;           // 0xB3
    bool mUnkB4;           // 0xB4
};

void ReadProps9F8648(Props9F8648* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009F8648
void ReadProps9F8648(Props9F8648* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7DE2A707:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x93DD4E77:
            ReadCurveInto(&p->mCurve40, in, scope);
            break;
        case 0x401D5CC2:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x21FDF2C6:
            ReadCurveInto(&p->mCurve10, in, scope);
            break;
        case 0xB0254949:
            p->mEnumA0 = ReadEnum9F88C0(in);
            break;
        case 0x40D0BFB9:
            ReadBool(&p->mUnkB2, in, scope);
            break;
        case 0x2974721B:
            ReadCurveInto(&p->mCurve70, in, scope);
            break;
        case 0xFC2206AC:
            ReadBool(&p->mUnkB1, in, scope);
            break;
        case 0x8FFE2DEB:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x5847DFA4:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xBA25C4A9:
            ReadBool(&p->mUnkB3, in, scope);
            break;
        case 0xC9869E67:
            ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0x84021A27:
            ReadBool(&p->mUnkB0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
