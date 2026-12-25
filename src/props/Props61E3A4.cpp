// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");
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

struct Props61E3A4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob16 mUnk38;  // 0x38
    Blob12 mUnk48;  // 0x48
    u8 mPadUnk54[0x4];
    Blob48 mUnk58;  // 0x58
    Blob12 mUnk88;  // 0x88
    u8 mPadUnk94[0x4];
    Blob48 mUnk98;  // 0x98
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob1 mUnkDC;  // 0xDC
    Blob1 mUnkDD;  // 0xDD
    Blob1 mUnkDE;  // 0xDE
};

void Fn_710061E3A4(Props61E3A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061E3A4");

// 0x710061E3A4
void Fn_710061E3A4(Props61E3A4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE8BE376C:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xB4871748:
            Fn_ReadSharedRef(&p->mUnk38, in, scope);
            break;
        case 0x2E327AB8:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0x85B408E4:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0xD4E9E558:
            Fn_71004C7AD8(&p->mUnk58, in, scope);
            break;
        case 0x79D410DC:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0xAA02A3E1:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x84EED796:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0xE048FA6C:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x55D50F96:
            Fn_ReadBool(&p->mUnkDC, in, scope);
            break;
        case 0x61B02B47:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x65C94927:
            Fn_ReadBool(&p->mUnkDE, in, scope);
            break;
        case 0xEC22D645:
            Fn_ReadBool(&p->mUnkDD, in, scope);
            break;
        case 0x47108BDE:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
