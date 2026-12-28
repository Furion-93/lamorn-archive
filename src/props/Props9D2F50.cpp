// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
u32 Fn_7100A2C0E0(CInputStream& in) __asm__("Fn_7100A2C0E0");

struct Props9D2F50 {
    u8 _00[0x8];
    u8 mRef08[0x10];       // 0x08
    StreamCurve mCurve18;  // 0x18
    StreamCurve mCurve48;  // 0x48
    StreamCurve mCurve78;  // 0x78
    StreamCurve mCurveA8;  // 0xA8
    StreamCurve mCurveD8;  // 0xD8
    StreamVec3 mUnk108;    // 0x108
    u32 mUnk114;           // 0x114
    f32 mUnk118;           // 0x118
    f32 mUnk11C;           // 0x11C
    f32 mUnk120;           // 0x120
    f32 mUnk124;           // 0x124
    f32 mUnk128;           // 0x128
    f32 mUnk12C;           // 0x12C
    f32 mUnk130;           // 0x130
    u32 mUnk134;           // 0x134
    bool mUnk138;          // 0x138
    bool mUnk139;          // 0x139
    bool mUnk13A;          // 0x13A
    bool mUnk13B;          // 0x13B
    bool mUnk13C;          // 0x13C
    bool mUnk13D;          // 0x13D
    bool mUnk13E;          // 0x13E
    bool mUnk13F;          // 0x13F
    bool mUnk140;          // 0x140
    bool mUnk141;          // 0x141
    bool mUnk142;          // 0x142
    bool mUnk143;          // 0x143
};

void ReadProps9D2F50(Props9D2F50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D2F50");

// 0x71009D2F50
void ReadProps9D2F50(Props9D2F50* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xAD4113F5:
            ReadBool(&p->mUnk138, in, scope);
            break;
        case 0xCF350F3F:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0x5A743ED3:
            ReadBool(&p->mUnk143, in, scope);
            break;
        case 0xCE96FC15:
            ReadCurveInto(&p->mCurveA8, in, scope);
            break;
        case 0x8953EF28:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x1AB67D2F:
            ReadCurveInto(&p->mCurveD8, in, scope);
            break;
        case 0x6CADAA7C:
            ReadBool(&p->mUnk13D, in, scope);
            break;
        case 0xBE87E9A4:
            ReadBool(&p->mUnk140, in, scope);
            break;
        case 0x84E30001:
            ReadCurveInto(&p->mCurve78, in, scope);
            break;
        case 0xA24E9417:
            ReadBool(&p->mUnk139, in, scope);
            break;
        case 0x4815C2E7:
            ReadBool(&p->mUnk13F, in, scope);
            break;
        case 0x0D3528EF:
            ReadBool(&p->mUnk141, in, scope);
            break;
        case 0xBAD405E2:
            ReadCurveInto(&p->mCurve18, in, scope);
            break;
        case 0x89B5DD51:
            ReadBool(&p->mUnk142, in, scope);
            break;
        case 0x28A06659:
            ReadSharedDirect69AFC0(&p->mRef08, in, scope);
            break;
        case 0x88EDC3C5:
            ReadBool(&p->mUnk13A, in, scope);
            break;
        case 0x4C00086A:
            ReadBool(&p->mUnk13E, in, scope);
            break;
        case 0xFBCCAA29:
            ReadBool(&p->mUnk13B, in, scope);
            break;
        case 0x2659B3BE:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        case 0x376446E8:
            ReadBool(&p->mUnk13C, in, scope);
            break;
        case 0xD21CBEA5:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0xD29FD873:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        case 0xAA9F6E64:
            ReadFloat(&p->mUnk124, in, scope);
            break;
        case 0xB686061C:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0x21AAAA4B:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0x89920234:
            p->mUnk134 = Fn_7100A2C0E0(in);
            break;
        case 0x29EDA509:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0x0B7459D4:
            ReadLongValue(&p->mUnk114, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
