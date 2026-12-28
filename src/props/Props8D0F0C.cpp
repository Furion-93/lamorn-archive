// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
u32 ReadEnum8D13C0(CInputStream& in) __asm__("Fn_71008D13C0");
u32 ReadEnum8D1400(CInputStream& in) __asm__("Fn_71008D1400");

struct Props8D0F0C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamVec3 mUnk20;       // 0x20
    u8 _2C[0x4];
    StreamCurve mCurve30;    // 0x30
    u8 mProps60[0x80];       // 0x60
    f32 mUnkE0;              // 0xE0
    f32 mUnkE4;              // 0xE4
    f32 mUnkE8;              // 0xE8
    u32 mEnumEC;             // 0xEC
    f32 mUnkF0;              // 0xF0
    u32 mEnumF4;             // 0xF4
    f32 mUnkF8;              // 0xF8
    f32 mUnkFC;              // 0xFC
    f32 mUnk100;             // 0x100
    f32 mUnk104;             // 0x104
    f32 mUnk108;             // 0x108
    bool mUnk10C;            // 0x10C
    bool mUnk10D;            // 0x10D
    bool mUnk10E;            // 0x10E
    bool mUnk10F;            // 0x10F
    bool mUnk110;            // 0x110
    bool mUnk111;            // 0x111
    bool mUnk112;            // 0x112
    bool mUnk113;            // 0x113
    bool mUnk114;            // 0x114
    bool mUnk115;            // 0x115
    bool mUnk116;            // 0x116
};

void ReadProps8D0F0C(Props8D0F0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D0F0C");

// 0x71008D0F0C
void ReadProps8D0F0C(Props8D0F0C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x90DC154E:
            p->mEnumF4 = ReadEnum8D1400(in);
            break;
        case 0x58D818AB:
            ReadFloat(&p->mUnkE8, in, scope);
            break;
        case 0xC4D7D10C:
            ReadBool(&p->mUnk113, in, scope);
            break;
        case 0x231AE548:
            p->mEnumEC = ReadEnum8D13C0(in);
            break;
        case 0xB26BCE23:
            ReadCurveInto(&p->mCurve30, in, scope);
            break;
        case 0x4C886B62:
            ReadProps5BA474(&p->mProps60, in, scope);
            break;
        case 0xFE144CE1:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0xF2F71ED9:
            ReadFloat(&p->mUnkE0, in, scope);
            break;
        case 0xD0E451F9:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xA37A80B2:
            ReadBool(&p->mUnk10D, in, scope);
            break;
        case 0x1B69B0C8:
            ReadBool(&p->mUnk10E, in, scope);
            break;
        case 0xBADD8B59:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0x5C089929:
            ReadBool(&p->mUnk112, in, scope);
            break;
        case 0xB28B5DB0:
            ReadBool(&p->mUnk110, in, scope);
            break;
        case 0x2E1DF0B8:
            ReadBool(&p->mUnk115, in, scope);
            break;
        case 0x9CC22AC0:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x11ECDCCB:
            ReadBool(&p->mUnk114, in, scope);
            break;
        case 0xCF31178B:
            ReadBool(&p->mUnk116, in, scope);
            break;
        case 0x7639EEDF:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0x260F918B:
            ReadBool(&p->mUnk111, in, scope);
            break;
        case 0xB1237D62:
            ReadBool(&p->mUnk10F, in, scope);
            break;
        case 0x71072F2A:
            ReadFloat(&p->mUnkF0, in, scope);
            break;
        case 0xB33F6197:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x51F6AB1A:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x0DA660DC:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0xA73153C9:
            ReadBool(&p->mUnk10C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
