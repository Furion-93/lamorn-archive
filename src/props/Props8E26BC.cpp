// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
u32 Fn_710072E810(CInputStream& in) __asm__("Fn_710072E810");
u32 Fn_71008E2B60(CInputStream& in) __asm__("Fn_71008E2B60");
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
struct Blob128 {
    u8 mData[128];
};

struct Props8E26BC {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob128 mUnk18;  // 0x18
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    u32 mUnkB8;  // 0xB8
    u32 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob1 mUnkD0;  // 0xD0
    Blob1 mUnkD1;  // 0xD1
    Blob1 mUnkD2;  // 0xD2
    Blob1 mUnkD3;  // 0xD3
    Blob1 mUnkD4;  // 0xD4
    Blob1 mUnkD5;  // 0xD5
    Blob1 mUnkD6;  // 0xD6
    Blob1 mUnkD7;  // 0xD7
    Blob1 mUnkD8;  // 0xD8
    Blob1 mUnkD9;  // 0xD9
    Blob1 mUnkDA;  // 0xDA
};

void Fn_71008E26BC(Props8E26BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E26BC");

// 0x71008E26BC
void Fn_71008E26BC(Props8E26BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC03E8557:
            Fn_ReadBool(&p->mUnkD4, in, scope);
            break;
        case 0x7057694D:
            Fn_ReadBool(&p->mUnkD3, in, scope);
            break;
        case 0xAA231637:
            Fn_71005BA474(&p->mUnk18, in, scope);
            break;
        case 0x09350CEC:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x70B01E4E:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x88E0C806:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0xCFFE5275:
            Fn_ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0xACAF66DD:
            Fn_ReadBool(&p->mUnkD2, in, scope);
            break;
        case 0xF3E71845:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x4D0631D5:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x7E151B7B:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x5F16B742:
            Fn_ReadBool(&p->mUnkD7, in, scope);
            break;
        case 0x827FAAE5:
            p->mUnkB8 = Fn_710072E810(in);
            break;
        case 0x9B5F6167:
            Fn_ReadBool(&p->mUnkD1, in, scope);
            break;
        case 0xB138A3D4:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0xC33A0C89:
            Fn_ReadBool(&p->mUnkD6, in, scope);
            break;
        case 0x88403550:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x65839A91:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x08609E72:
            Fn_ReadBool(&p->mUnkD5, in, scope);
            break;
        case 0xE485C65B:
            p->mUnkBC = Fn_71008E2B60(in);
            break;
        case 0x5849C749:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x73CAF097:
            Fn_ReadBool(&p->mUnkD9, in, scope);
            break;
        case 0xCF2235AE:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0xE7A29BE7:
            Fn_ReadBool(&p->mUnkD8, in, scope);
            break;
        case 0xF9C06A37:
            Fn_ReadBool(&p->mUnkDA, in, scope);
            break;
        case 0x0E2CA458:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x15E35C63:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
