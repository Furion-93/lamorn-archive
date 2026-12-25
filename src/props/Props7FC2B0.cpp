// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71007FC530(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FC530");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7FC2B0 {
    Blob48 mUnk00;  // 0x00
    Blob24 mUnk30;  // 0x30
    Blob32 mUnk48;  // 0x48
    Blob24 mUnk68;  // 0x68
    Blob32 mUnk80;  // 0x80
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob1 mUnkA8;  // 0xA8
    Blob1 mUnkA9;  // 0xA9
    Blob1 mUnkAA;  // 0xAA
};

void ReadProps7FC2B0(Props7FC2B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007FC2B0
void ReadProps7FC2B0(Props7FC2B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x219ABCD1:
            Fn_ReadBool(&p->mUnkA9, in, scope);
            break;
        case 0x94F2B7B1:
            Fn_ReadStringRefInto3E4060(&p->mUnk68, in, scope);
            break;
        case 0x62FBAB89:
            Fn_71007FC530(&p->mUnk48, in, scope);
            break;
        case 0x8ADAF2A7:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);
            break;
        case 0xB145CCA2:
            Fn_ReadBool(&p->mUnkAA, in, scope);
            break;
        case 0x8A4CF105:
            Fn_71007FC530(&p->mUnk80, in, scope);
            break;
        case 0x5C404163:
            Fn_ReadBool(&p->mUnkA8, in, scope);
            break;
        case 0x60544BA4:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0xEF8DEFF3:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x32DBF99C:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
