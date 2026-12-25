// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_710072A010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072A010");
void Fn_710072B720(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710072B720");
void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");
void Fn_71007C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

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
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct Props8CB148 {
    Blob24 mUnk00;  // 0x00
    Blob20 mUnk18;  // 0x18
    Blob16 mUnk2C;  // 0x2C
    Blob12 mUnk3C;  // 0x3C
    Blob32 mUnk48;  // 0x48
    Blob16 mUnk68;  // 0x68
    Blob16 mUnk78;  // 0x78
    Blob16 mUnk88;  // 0x88
    Blob16 mUnk98;  // 0x98
    Blob16 mUnkA8;  // 0xA8
    Blob32 mUnkB8;  // 0xB8
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob1 mUnkF0;  // 0xF0
    Blob1 mUnkF1;  // 0xF1
    Blob1 mUnkF2;  // 0xF2
    Blob1 mUnkF3;  // 0xF3
    Blob1 mUnkF4;  // 0xF4
    Blob1 mUnkF5;  // 0xF5
    Blob1 mUnkF6;  // 0xF6
    Blob1 mUnkF7;  // 0xF7
    Blob1 mUnkF8;  // 0xF8
    Blob1 mUnkF9;  // 0xF9
    Blob1 mUnkFA;  // 0xFA
    Blob1 mUnkFB;  // 0xFB
};

void Fn_71008CB148(Props8CB148* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CB148");

// 0x71008CB148
void Fn_71008CB148(Props8CB148* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x37021783:
            Fn_ReadBool(&p->mUnkF0, in, scope);
            break;
        case 0xDB0EDE7E:
            Fn_710072B720(&p->mUnk98, in, scope);
            break;
        case 0xFF28D7DE:
            Fn_ReadSharedRef(&p->mUnk78, in, scope);
            break;
        case 0xAFB83EC8:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0xFE16B0C8:
            Fn_710072B720(&p->mUnk88, in, scope);
            break;
        case 0x7F9C2321:
            Fn_ReadSharedRef(&p->mUnk68, in, scope);
            break;
        case 0x0ECB07FA:
            Fn_ReadProperties450F94(&p->mUnk3C, in, scope);
            break;
        case 0xC7C5373E:
            Fn_ReadBool(&p->mUnkF6, in, scope);
            break;
        case 0x6E422A94:
            Fn_ReadBool(&p->mUnkF8, in, scope);
            break;
        case 0x9CA8D790:
            Fn_710072A010(&p->mUnkA8, in, scope);
            break;
        case 0xD79D43F9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x065CF5A2:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0xEDD95871:
            Fn_ReadBool(&p->mUnkF3, in, scope);
            break;
        case 0x7E5B538B:
            Fn_ReadBool(&p->mUnkF7, in, scope);
            break;
        case 0x2B7BB8FC:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0xD61D1B6F:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x5FE664EA:
            Fn_71007C3E40(&p->mUnkB8, in, scope);
            break;
        case 0x1365DAF1:
            Fn_ReadBool(&p->mUnkFA, in, scope);
            break;
        case 0xDA481A98:
            Fn_710077DE90(&p->mUnk48, in, scope);
            break;
        case 0xECEED328:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0xED5D321C:
            Fn_ReadBool(&p->mUnkF9, in, scope);
            break;
        case 0x5CD2AC23:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0xD0576F61:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x6AC673B7:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x125F8DFC:
            Fn_ReadBool(&p->mUnkF1, in, scope);
            break;
        case 0x13C27B06:
            Fn_ReadBool(&p->mUnkFB, in, scope);
            break;
        case 0x749AA46E:
            Fn_ReadBool(&p->mUnkF5, in, scope);
            break;
        case 0x5B8EC11E:
            Fn_ReadBool(&p->mUnkF4, in, scope);
            break;
        case 0x91365C5B:
            Fn_ReadBool(&p->mUnkF2, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
