// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct PropsCCE50C {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob16 mUnk48;  // 0x48
    Blob16 mUnk58;  // 0x58
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
    Blob1 mUnk75;  // 0x75
    Blob1 mUnk76;  // 0x76
};

void ReadPropsCCE50C(PropsCCE50C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CCE50C
void ReadPropsCCE50C(PropsCCE50C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x710EC90C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC34FE79E:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x571E01BE:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        case 0x2E307760:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xD3FD394A:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0x63FED94C:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x56FCEA09:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0x8231AE40:
            Fn_ReadBool(&p->mUnk76, in, scope);
            break;
        case 0xE547D512:
            Fn_ReadBool(&p->mUnk75, in, scope);
            break;
        case 0xC94FFC01:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
