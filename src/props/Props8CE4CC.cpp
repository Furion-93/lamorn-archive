// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props8CE4CC {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob1 mUnkA0;  // 0xA0
    Blob1 mUnkA1;  // 0xA1
    Blob1 mUnkA2;  // 0xA2
};

void ReadProps8CE4CC(Props8CE4CC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008CE4CC
void ReadProps8CE4CC(Props8CE4CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8F5FC853:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x3108D471:
            Fn_ReadBool(&p->mUnkA0, in, scope);
            break;
        case 0x8EB357B1:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x49407AAF:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xF45716B2:
            Fn_71004C7AD8(&p->mUnk60, in, scope);
            break;
        case 0x6879DE3E:
            Fn_ReadBool(&p->mUnkA2, in, scope);
            break;
        case 0x88DE6119:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xBE37748B:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x9E2C10D0:
            Fn_ReadBool(&p->mUnkA1, in, scope);
            break;
        case 0x5E8F3C03:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
