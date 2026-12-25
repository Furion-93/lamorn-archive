// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710084FC30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084FC30");
void Fn_710084FCF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084FCF0");
void Fn_710084FE50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084FE50");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob72 {
    u8 mData[72];
};

struct Props84F89C {
    u8 mPadUnk00[0x8];
    Blob72 mUnk08;  // 0x08
    Blob72 mUnk50;  // 0x50
    Blob8 mUnk98;  // 0x98
    Blob8 mUnkA0;  // 0xA0
    Blob8 mUnkA8;  // 0xA8
    Blob32 mUnkB0;  // 0xB0
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob1 mUnkEC;  // 0xEC
    Blob1 mUnkED;  // 0xED
    Blob1 mUnkEE;  // 0xEE
    Blob1 mUnkEF;  // 0xEF
    Blob1 mUnkF0;  // 0xF0
};

void Fn_710084F89C(Props84F89C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084F89C");

// 0x710084F89C
void Fn_710084F89C(Props84F89C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB45958F0:
            Fn_710084FC30(&p->mUnkA8, in, scope);
            break;
        case 0x6D2EE98B:
            Fn_710084FC30(&p->mUnk98, in, scope);
            break;
        case 0x408486FC:
            Fn_710084FCF0(&p->mUnk08, in, scope);
            break;
        case 0x4775E0D3:
            Fn_710084FC30(&p->mUnkA0, in, scope);
            break;
        case 0x7BE9C036:
            Fn_ReadBool(&p->mUnkEC, in, scope);
            break;
        case 0x068EB0B2:
            Fn_ReadBool(&p->mUnkED, in, scope);
            break;
        case 0xA854119E:
            Fn_710084FCF0(&p->mUnk50, in, scope);
            break;
        case 0xC8EE6A16:
            Fn_710084FE50(&p->mUnkB0, in, scope);
            break;
        case 0xEE5CB877:
            Fn_ReadBool(&p->mUnkEE, in, scope);
            break;
        case 0x1F97EDBD:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0xAA0C6073:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0x78393680:
            Fn_ReadBool(&p->mUnkEF, in, scope);
            break;
        case 0x62C95CD1:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x2F50EEE0:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        case 0xDF5A1627:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x058E430E:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x9954EC72:
            Fn_ReadBool(&p->mUnkF0, in, scope);
            break;
        case 0x6E977B11:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
