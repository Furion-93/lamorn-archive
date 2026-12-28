// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props99B388 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    StreamCurve mCurve68;  // 0x68
    f32 mUnk98;            // 0x98
    f32 mUnk9C;            // 0x9C
    f32 mUnkA0;            // 0xA0
    f32 mUnkA4;            // 0xA4
    f32 mUnkA8;            // 0xA8
    f32 mUnkAC;            // 0xAC
    f32 mUnkB0;            // 0xB0
    f32 mUnkB4;            // 0xB4
    f32 mUnkB8;            // 0xB8
};

void ReadProps99B388(Props99B388* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099B388");

// 0x710099B388
void ReadProps99B388(Props99B388* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5D68D1F4:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0xAAC3F738:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0xCC95CE2F:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xA516C52B:
            ReadCurveInto(&p->mCurve68, in, scope);
            break;
        case 0xB2D9727B:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x06C15C0B:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x56D0FDFB:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x9EF75B27:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0x65A108FB:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0xA8D05254:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0xDC321D80:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x187606AF:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
