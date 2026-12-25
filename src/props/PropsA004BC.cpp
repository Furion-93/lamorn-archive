// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob44 {
    u8 mData[44];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA004BC {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob20 mUnk34;  // 0x34
    Blob48 mUnk48;  // 0x48
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob1 mUnkC8;  // 0xC8
    Blob1 mUnkC9;  // 0xC9
    Blob1 mUnkCA;  // 0xCA
    Blob1 mUnkCB;  // 0xCB
    Blob1 mUnkCC;  // 0xCC
};

void Fn_7100A004BC(PropsA004BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A004BC");

// 0x7100A004BC
void Fn_7100A004BC(PropsA004BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD0EB1D42:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x1F8CBBE5:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xCA60963A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0x57D8203B:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x851ECEE8:
            Fn_ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x2657F64B:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xF24E4117:
            Fn_ReadProperty(&p->mUnk7C, in, scope);
            break;
        case 0x40FDA5B0:
            Fn_ReadProperty(&p->mUnk78, in, scope);
            break;
        case 0xCCEE125E:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0x027B4533:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x6EB1CCF5:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x3AB0F03E:
            Fn_ReadBool(&p->mUnkC8, in, scope);
            break;
        case 0xA608696F:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0xC4BE3A89:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xCCF18479:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x44C14597:
            Fn_ReadBool(&p->mUnkCB, in, scope);
            break;
        case 0x223733C1:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x4FFC5527:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x9EA6B1EC:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xB9A6DCCB:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0x24E8F74F:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0xA0B9807F:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x15909377:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0xF5ACCE90:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0xD218316B:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0xC28F0765:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x3EF35979:
            Fn_ReadBool(&p->mUnkCA, in, scope);
            break;
        case 0xBC8EBAED:
            Fn_ReadBool(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
