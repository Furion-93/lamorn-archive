// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct Props99B388 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob1 mUnkB8;  // 0xB8
};

void Fn_710099B388(Props99B388* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099B388");

// 0x710099B388
void Fn_710099B388(Props99B388* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5D68D1F4:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0xAAC3F738:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0xCC95CE2F:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xA516C52B:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0xB2D9727B:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0x06C15C0B:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x56D0FDFB:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x9EF75B27:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x65A108FB:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xA8D05254:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0xDC321D80:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x187606AF:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
