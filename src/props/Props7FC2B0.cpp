// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71007FC530(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FC530");

struct Props7FC2B0 {
    StreamCurve mCurve00;    // 0x00
    StreamString mString30;  // 0x30
    u8 mUnk48[0x20];         // 0x48
    StreamString mString68;  // 0x68
    u8 mUnk80[0x20];         // 0x80
    f32 mUnkA0;              // 0xA0
    f32 mUnkA4;              // 0xA4
    bool mUnkA8;             // 0xA8
    bool mUnkA9;             // 0xA9
    bool mUnkAA;             // 0xAA
};

void ReadProps7FC2B0(Props7FC2B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007FC2B0
void ReadProps7FC2B0(Props7FC2B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x219ABCD1:
            ReadBool(&p->mUnkA9, in, scope);
            break;
        case 0x94F2B7B1:
            ReadString(&p->mString68, in, scope);
            break;
        case 0x62FBAB89:
            Fn_71007FC530(&p->mUnk48, in, scope);
            break;
        case 0x8ADAF2A7:
            ReadString(&p->mString30, in, scope);
            break;
        case 0xB145CCA2:
            ReadBool(&p->mUnkAA, in, scope);
            break;
        case 0x8A4CF105:
            Fn_71007FC530(&p->mUnk80, in, scope);
            break;
        case 0x5C404163:
            ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0x60544BA4:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0xEF8DEFF3:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0x32DBF99C:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
