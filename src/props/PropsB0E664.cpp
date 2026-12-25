// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB0E664 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob1 mUnkA0;  // 0xA0
};

void Fn_7100B0E664(PropsB0E664* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0E664");

// 0x7100B0E664
void Fn_7100B0E664(PropsB0E664* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC32FFDB3:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0x65242E4F:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);
            break;
        case 0x2D4503B5:
            Fn_71001E2C20(&p->mUnk50, in, scope);
            break;
        case 0xC8340122:
            Fn_71001E2C20(&p->mUnk20, in, scope);
            break;
        case 0x8AEF83A2:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0xBC8C78A2:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0x5F64FEEC:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0x35A0DC1D:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x3B283FEC:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x585CE5A2:
            Fn_71003628D0(&p->mUnkA0, in, scope);
            break;
        case 0x5EECAC28:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x11359C82:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
