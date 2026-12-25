// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props56179C {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob20 mUnk48;  // 0x48
    u8 mPadUnk5C[0x4];
    Blob48 mUnk60;  // 0x60
    Blob20 mUnk90;  // 0x90
    u8 mPadUnkA4[0x4];
    Blob48 mUnkA8;  // 0xA8
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob1 mUnkE0;  // 0xE0
};

void ReadProps56179C(Props56179C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710056179C
void ReadProps56179C(Props56179C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x15E10DFD:
            {
                Blob20 tmp;  // count 1
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1
                p->mUnk90 = tmp;  // count 1
            }
            break;  // count 1
        case 0xC0C39CED:
            Fn_ReadProperty(&p->mUnkD8, in, scope);  // count 111
            break;  // count 111
        case 0x06FC9537:
            {
                Blob20 tmp;  // count 1
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1
                p->mUnk00 = tmp;  // count 1
            }
            break;  // count 1
        case 0x972E6960:
            Fn_71001E2C20(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        case 0xA7DB4078:
            Fn_ReadProperty(&p->mUnkDC, in, scope);  // count 64
            break;  // count 64
        case 0x30504971:
            {
                Blob20 tmp;  // count 1
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1
                p->mUnk48 = tmp;  // count 1
            }
            break;  // count 1
        case 0x297C5A97:
            Fn_71001E2C20(&p->mUnk60, in, scope);  // count 1
            break;  // count 1
        case 0xE69047F9:
            Fn_ReadProperty(&p->mUnkE0, in, scope);  // count 333
            break;  // count 333
        case 0xB98A5D62:
            Fn_71001E2C20(&p->mUnkA8, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
