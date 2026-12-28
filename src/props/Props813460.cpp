// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_7100813750(CInputStream& in) __asm__("Fn_7100813750");

struct Props813460 {
    StreamCurve mCurve00;  // 0x00
    u8 mUnk30;             // 0x30
    bool mUnk31;           // 0x31
    bool mUnk32;           // 0x32
    bool mUnk33;           // 0x33
    bool mUnk34;           // 0x34
    bool mUnk35;           // 0x35
    bool mUnk36;           // 0x36
    bool mUnk37;           // 0x37
    bool mUnk38;           // 0x38
    bool mUnk39;           // 0x39
    bool mUnk3A;           // 0x3A
    bool mUnk3B;           // 0x3B
    bool mUnk3C;           // 0x3C
};

void ReadProps813460(Props813460* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100813460");

// 0x7100813460
void ReadProps813460(Props813460* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x561ABD55:
            p->mUnk30 = Fn_7100813750(in);
            break;
        case 0x652FED5F:
            ReadCurveInto(&p->mCurve00, in, scope);
            break;
        case 0xA01902F6:
            ReadBool(&p->mUnk31, in, scope);
            break;
        case 0x0E2B00C1:
            ReadBool(&p->mUnk35, in, scope);
            break;
        case 0x7590D15D:
            ReadBool(&p->mUnk36, in, scope);
            break;
        case 0x1EA5007D:
            ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x5795F4A0:
            ReadBool(&p->mUnk37, in, scope);
            break;
        case 0x2E403FDD:
            ReadBool(&p->mUnk33, in, scope);
            break;
        case 0x8828702D:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xDCFB9CCE:
            ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0x82B116EE:
            ReadBool(&p->mUnk3C, in, scope);
            break;
        case 0x7323FC28:
            ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x29182999:
            ReadBool(&p->mUnk32, in, scope);
            break;
        case 0x0FE030CF:
            ReadBool(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
