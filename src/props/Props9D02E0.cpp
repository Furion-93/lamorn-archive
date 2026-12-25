// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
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
struct Blob128 {
    u8 mData[128];
};

struct Props9D02E0 {
    Blob48 mUnk00;  // 0x00
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob48 mUnk90;  // 0x90
    Blob20 mUnkC0;  // 0xC0
    u8 mPadUnkD4[0x4];
    Blob128 mUnkD8;  // 0xD8
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob4 mUnk168;  // 0x168
    Blob4 mUnk16C;  // 0x16C
    Blob4 mUnk170;  // 0x170
    Blob1 mUnk174;  // 0x174
};

void ReadProps9D02E0(Props9D02E0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009D02E0
void ReadProps9D02E0(Props9D02E0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBEBF4A55:
            Fn_71001E2C20(&p->mUnk60, in, scope);
            break;
        case 0xBAA4315B:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0xFD0674F8:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x92ACCDA4:
            Fn_71005BA474(&p->mUnkD8, in, scope);
            break;
        case 0xFB38BC25:
            Fn_71001E2C20(&p->mUnk90, in, scope);
            break;
        case 0xAF6C8789:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0x61891763:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        case 0x29A9D32F:
            Fn_ReadProperty(&p->mUnk170, in, scope);
            break;
        case 0x9B68D439:
            Fn_ReadProperty(&p->mUnk174, in, scope);
            break;
        case 0xE59475D3:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0xEB79B6B9:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        case 0x3859BD1E:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0x449EA669:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0x070B6C45:
            Fn_ReadProperty(&p->mUnk16C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
