// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct Props91D444 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob1 mUnk9C;  // 0x9C
};

void ReadProps91D444(Props91D444* p, CInputStream& in, const LooseDataScope& scope);

// 0x710091D444
void ReadProps91D444(Props91D444* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D587812:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x0E077A05:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0x0F6A86B2:
            Fn_71001E2C20(&p->mUnk60, in, scope);
            break;
        case 0xE96CD9A2:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x072AD3A1:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x35305146:
            Fn_ReadBool(&p->mUnk9C, in, scope);
            break;
        case 0xD26CB65E:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
