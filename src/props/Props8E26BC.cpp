// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
u32 ReadEnum72E810(CInputStream& in) __asm__("Fn_710072E810");
u32 ReadEnum8E2B60(CInputStream& in) __asm__("Fn_71008E2B60");

struct Props8E26BC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mProps18[0x80];  // 0x18
    f32 mUnk98;         // 0x98
    f32 mUnk9C;         // 0x9C
    f32 mUnkA0;         // 0xA0
    f32 mUnkA4;         // 0xA4
    f32 mUnkA8;         // 0xA8
    f32 mUnkAC;         // 0xAC
    f32 mUnkB0;         // 0xB0
    f32 mUnkB4;         // 0xB4
    u32 mEnumB8;        // 0xB8
    u32 mEnumBC;        // 0xBC
    f32 mUnkC0;         // 0xC0
    f32 mUnkC4;         // 0xC4
    f32 mUnkC8;         // 0xC8
    f32 mUnkCC;         // 0xCC
    bool mUnkD0;        // 0xD0
    bool mUnkD1;        // 0xD1
    bool mUnkD2;        // 0xD2
    bool mUnkD3;        // 0xD3
    bool mUnkD4;        // 0xD4
    bool mUnkD5;        // 0xD5
    bool mUnkD6;        // 0xD6
    bool mUnkD7;        // 0xD7
    bool mUnkD8;        // 0xD8
    bool mUnkD9;        // 0xD9
    bool mUnkDA;        // 0xDA
};

void ReadProps8E26BC(Props8E26BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008E26BC");

// 0x71008E26BC
void ReadProps8E26BC(Props8E26BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC03E8557:
            ReadBool(&p->mUnkD4, in, scope);
            break;
        case 0x7057694D:
            ReadBool(&p->mUnkD3, in, scope);
            break;
        case 0xAA231637:
            ReadProps5BA474(&p->mProps18, in, scope);
            break;
        case 0x09350CEC:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x70B01E4E:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x88E0C806:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0xCFFE5275:
            ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0xACAF66DD:
            ReadBool(&p->mUnkD2, in, scope);
            break;
        case 0xF3E71845:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x4D0631D5:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x7E151B7B:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x5F16B742:
            ReadBool(&p->mUnkD7, in, scope);
            break;
        case 0x827FAAE5:
            p->mEnumB8 = ReadEnum72E810(in);
            break;
        case 0x9B5F6167:
            ReadBool(&p->mUnkD1, in, scope);
            break;
        case 0xB138A3D4:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0xC33A0C89:
            ReadBool(&p->mUnkD6, in, scope);
            break;
        case 0x88403550:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x65839A91:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0x08609E72:
            ReadBool(&p->mUnkD5, in, scope);
            break;
        case 0xE485C65B:
            p->mEnumBC = ReadEnum8E2B60(in);
            break;
        case 0x5849C749:
            ReadFloat(&p->mUnkB4, in, scope);
            break;
        case 0x73CAF097:
            ReadBool(&p->mUnkD9, in, scope);
            break;
        case 0xCF2235AE:
            ReadFloat(&p->mUnkA0, in, scope);
            break;
        case 0xE7A29BE7:
            ReadBool(&p->mUnkD8, in, scope);
            break;
        case 0xF9C06A37:
            ReadBool(&p->mUnkDA, in, scope);
            break;
        case 0x0E2CA458:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x15E35C63:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
