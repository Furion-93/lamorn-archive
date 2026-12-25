// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
u32 Fn_7100A2C0E0(CInputStream& in) __asm__("Fn_7100A2C0E0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9D2F50 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob48 mUnkA8;  // 0xA8
    Blob48 mUnkD8;  // 0xD8
    Blob12 mUnk108;  // 0x108
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob4 mUnk130;  // 0x130
    u32 mUnk134;  // 0x134
    Blob1 mUnk138;  // 0x138
    Blob1 mUnk139;  // 0x139
    Blob1 mUnk13A;  // 0x13A
    Blob1 mUnk13B;  // 0x13B
    Blob1 mUnk13C;  // 0x13C
    Blob1 mUnk13D;  // 0x13D
    Blob1 mUnk13E;  // 0x13E
    Blob1 mUnk13F;  // 0x13F
    Blob1 mUnk140;  // 0x140
    Blob1 mUnk141;  // 0x141
    Blob1 mUnk142;  // 0x142
    Blob1 mUnk143;  // 0x143
};

void Fn_71009D2F50(Props9D2F50* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D2F50");

// 0x71009D2F50
void Fn_71009D2F50(Props9D2F50* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xAD4113F5:
            Fn_ReadBool(&p->mUnk138, in, scope);
            break;
        case 0xCF350F3F:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0x5A743ED3:
            Fn_ReadBool(&p->mUnk143, in, scope);
            break;
        case 0xCE96FC15:
            Fn_71001E2C20(&p->mUnkA8, in, scope);
            break;
        case 0x8953EF28:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x1AB67D2F:
            Fn_71001E2C20(&p->mUnkD8, in, scope);
            break;
        case 0x6CADAA7C:
            Fn_ReadBool(&p->mUnk13D, in, scope);
            break;
        case 0xBE87E9A4:
            Fn_ReadBool(&p->mUnk140, in, scope);
            break;
        case 0x84E30001:
            Fn_71001E2C20(&p->mUnk78, in, scope);
            break;
        case 0xA24E9417:
            Fn_ReadBool(&p->mUnk139, in, scope);
            break;
        case 0x4815C2E7:
            Fn_ReadBool(&p->mUnk13F, in, scope);
            break;
        case 0x0D3528EF:
            Fn_ReadBool(&p->mUnk141, in, scope);
            break;
        case 0xBAD405E2:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        case 0x89B5DD51:
            Fn_ReadBool(&p->mUnk142, in, scope);
            break;
        case 0x28A06659:
            Fn_710069AFC0(&p->mUnk08, in, scope);
            break;
        case 0x88EDC3C5:
            Fn_ReadBool(&p->mUnk13A, in, scope);
            break;
        case 0x4C00086A:
            Fn_ReadBool(&p->mUnk13E, in, scope);
            break;
        case 0xFBCCAA29:
            Fn_ReadBool(&p->mUnk13B, in, scope);
            break;
        case 0x2659B3BE:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        case 0x376446E8:
            Fn_ReadBool(&p->mUnk13C, in, scope);
            break;
        case 0xD21CBEA5:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0xD29FD873:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        case 0xAA9F6E64:
            Fn_ReadProperty(&p->mUnk124, in, scope);
            break;
        case 0xB686061C:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0x21AAAA4B:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0x89920234:
            p->mUnk134 = Fn_7100A2C0E0(in);
            break;
        case 0x29EDA509:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0x0B7459D4:
            Fn_71003628D0(&p->mUnk114, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
