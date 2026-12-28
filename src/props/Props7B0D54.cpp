// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum7B0FA0(CInputStream& in) __asm__("Fn_71007B0FA0");

struct Props7B0D54 {
    u8 _00[0x8];
    StreamCurve mCurve08;  // 0x08
    StreamCurve mCurve38;  // 0x38
    u32 mEnum68;           // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    bool mUnk74;           // 0x74
    bool mUnk75;           // 0x75
    bool mUnk76;           // 0x76
};

void ReadProps7B0D54(Props7B0D54* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B0D54");

// 0x71007B0D54
void ReadProps7B0D54(Props7B0D54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE5F35534:
            ReadBool(&p->mUnk75, in, scope);
            break;
        case 0xF2CF9ED7:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x9A186B21:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0x1824CC0D:
            ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xB0777121:
            p->mEnum68 = ReadEnum7B0FA0(in);
            break;
        case 0xC809C7E7:
            ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x711403CA:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0x0E255E71:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
