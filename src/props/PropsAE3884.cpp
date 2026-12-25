// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsAE3884 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    Blob20 mUnk6C;  // 0x6C
    Blob4 mUnk80;  // 0x80
    Blob16 mUnk84;  // 0x84
    u8 mPadUnk94[0x4];
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob20 mUnk128;  // 0x128
    Blob20 mUnk13C;  // 0x13C
    Blob20 mUnk150;  // 0x150
    Blob20 mUnk164;  // 0x164
    Blob20 mUnk178;  // 0x178
    Blob20 mUnk18C;  // 0x18C
    Blob20 mUnk1A0;  // 0x1A0
    Blob4 mUnk1B4;  // 0x1B4
    Blob4 mUnk1B8;  // 0x1B8
    Blob4 mUnk1BC;  // 0x1BC
    Blob4 mUnk1C0;  // 0x1C0
    Blob4 mUnk1C4;  // 0x1C4
    Blob4 mUnk1C8;  // 0x1C8
    Blob4 mUnk1CC;  // 0x1CC
    Blob4 mUnk1D0;  // 0x1D0
    Blob4 mUnk1D4;  // 0x1D4
    Blob1 mUnk1D8;  // 0x1D8
};

void Fn_7100AE3884(PropsAE3884* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE3884");

// 0x7100AE3884
void Fn_7100AE3884(PropsAE3884* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2590279C:
            Fn_ReadProperty(&p->mUnk1CC, in, scope);
            break;
        case 0xC7859E9F:
            Fn_ReadProperty(&p->mUnk1B4, in, scope);
            break;
        case 0x772F9133:
            Fn_ReadProperty(&p->mUnk1B8, in, scope);
            break;
        case 0x99CBF23E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk18C = tmp;
            }
            break;
        case 0x0691403D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk128 = tmp;
            }
            break;
        case 0xD4104013:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x5241B26E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk150 = tmp;
            }
            break;
        case 0x869E0153:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk164 = tmp;
            }
            break;
        case 0xDA02A086:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk84 = tmp;
            }
            break;
        case 0x354D3353:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk13C = tmp;
            }
            break;
        case 0x5D8EC507:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x239498E4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xA28E651B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1A0 = tmp;
            }
            break;
        case 0xABAD32DC:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x74A2FD14:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x89FDFEBA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x8C5FE96A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xEF860A25:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk6C = tmp;
            }
            break;
        case 0x056214A1:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x4074379B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x83B3BE9C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk178 = tmp;
            }
            break;
        case 0xD70D8657:
            Fn_ReadProperty(&p->mUnk1C8, in, scope);
            break;
        case 0xEAA542A1:
            Fn_ReadProperty(&p->mUnk1D8, in, scope);
            break;
        case 0x486CEDF4:
            Fn_ReadProperty(&p->mUnk1C0, in, scope);
            break;
        case 0x341223C2:
            Fn_ReadProperty(&p->mUnk1C4, in, scope);
            break;
        case 0x66C6C326:
            Fn_ReadProperty(&p->mUnk1BC, in, scope);
            break;
        case 0xD4C54C96:
            Fn_ReadProperty(&p->mUnk1D4, in, scope);
            break;
        case 0xDF7479CD:
            Fn_ReadProperty(&p->mUnk1D0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
