// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

struct Props81D5EC {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    bool mUnk74;           // 0x74
    bool mUnk75;           // 0x75
    bool mUnk76;           // 0x76
    bool mUnk77;           // 0x77
    bool mUnk78;           // 0x78
    bool mUnk79;           // 0x79
    bool mUnk7A;           // 0x7A
    bool mUnk7B;           // 0x7B
};

void ReadProps81D5EC(Props81D5EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081D5EC");

// 0x710081D5EC
void ReadProps81D5EC(Props81D5EC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB76788C2:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x5313ECF0:
            ReadBool(&p->mUnk77, in, scope);
            break;
        case 0x9B97F0E8:
            ReadBool(&p->mUnk75, in, scope);
            break;
        case 0x14901519:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0xAC499CBE:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xBB03DD82:
            ReadBool(&p->mUnk76, in, scope);
            break;
        case 0x59EB726E:
            ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0xC98A4A55:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x395E115A:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0xD47B1745:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x5F5139F2:
            ReadBool(&p->mUnk79, in, scope);
            break;
        case 0x18AE3093:
            ReadBool(&p->mUnk7B, in, scope);
            break;
        case 0xE8FCE0A3:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
