// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_Props88A2EC_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props88A2EC4LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAA3808(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAA3808P11PropsAA3808R12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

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
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob72 {
    u8 mData[72];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsAA32A4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob16 mUnk1C;  // 0x1C
    Blob16 mUnk2C;  // 0x2C
    Blob20 mUnk3C;  // 0x3C
    Blob48 mUnk50;  // 0x50
    Blob24 mUnk80;  // 0x80
    Blob24 mUnk98;  // 0x98
    Blob24 mUnkB0;  // 0xB0
    Blob24 mUnkC8;  // 0xC8
    Blob24 mUnkE0;  // 0xE0
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob48 mUnk158;  // 0x158
    Blob48 mUnk188;  // 0x188
    Blob20 mUnk1B8;  // 0x1B8
    Blob20 mUnk1CC;  // 0x1CC
    Blob20 mUnk1E0;  // 0x1E0
    u8 mPadUnk1F4[0x4];
    Blob48 mUnk1F8;  // 0x1F8
    Blob20 mUnk228;  // 0x228
    Blob4 mUnk23C;  // 0x23C
    Blob4 mUnk240;  // 0x240
    u8 mPadUnk244[0x4];
    Blob72 mUnk248;  // 0x248
    Blob48 mUnk290;  // 0x290
    Blob128 mUnk2C0;  // 0x2C0
    Blob48 mUnk340;  // 0x340
    Blob4 mUnk370;  // 0x370
    Blob4 mUnk374;  // 0x374
    Blob4 mUnk378;  // 0x378
    Blob1 mUnk37C;  // 0x37C
};

void Fn_7100AA32A4(PropsAA32A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA32A4");

// 0x7100AA32A4
void Fn_7100AA32A4(PropsAA32A4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x26A6EC90:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1E0 = tmp;
            }
            break;
        case 0x98B1205A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1B8 = tmp;
            }
            break;
        case 0x524A32FC:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk370 = tmp;
            }
            break;
        case 0xD1F2D939:
            Fn_71001E2C20(&p->mUnk158, in, scope);
            break;
        case 0x149066E9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk3C = tmp;
            }
            break;
        case 0xBA64C68F:
            Fn_71005BA474(&p->mUnk2C0, in, scope);
            break;
        case 0x7C8B5177:
            Fn_ReadProperty(&p->mUnk378, in, scope);
            break;
        case 0xFFB32C36:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk23C = tmp;
            }
            break;
        case 0x1BD4048A:
            Fn_71001E2C20(&p->mUnk128, in, scope);
            break;
        case 0x55C9397D:
            Fn_71001E2C20(&p->mUnk50, in, scope);
            break;
        case 0xFD3F609A:
            Fn_71001E2C20(&p->mUnk340, in, scope);
            break;
        case 0x24DA64BF:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x844553E3:
            Fn_ReadPropsAA3808(&p->mUnk248, in, scope);
            break;
        case 0x913C60C9:
            Fn_ReadBool(&p->mUnk37C, in, scope);
            break;
        case 0x2743144B:
            Fn_71001E2C20(&p->mUnk1F8, in, scope);
            break;
        case 0x3603869A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1CC = tmp;
            }
            break;
        case 0xC4672931:
            Fn_71001E2C20(&p->mUnk290, in, scope);
            break;
        case 0xC5091A44:
            Fn_Props88A2EC_Load(&p->mUnk2C, in, scope);
            break;
        case 0x0E81282B:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x137C6D0F:
            Fn_71001E2C20(&p->mUnk188, in, scope);
            break;
        case 0xA43AADC8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xA4B7115B:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk228 = tmp;
            }
            break;
        case 0x69C3C984:
            Fn_ReadStringRefInto3E4060(&p->mUnk98, in, scope);
            break;
        case 0xFECA8B9B:
            Fn_ReadStringRefInto3E4060(&p->mUnkB0, in, scope);
            break;
        case 0x151708BA:
            Fn_ReadStringRefInto3E4060(&p->mUnkE0, in, scope);
            break;
        case 0x595C6FC6:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk240 = tmp;
            }
            break;
        case 0xEB97D6A2:
            Fn_ReadProperty(&p->mUnk374, in, scope);
            break;
        case 0x5F0F8A90:
            Fn_ReadStringRefInto3E4060(&p->mUnkC8, in, scope);
            break;
        case 0xFE648A0E:
            Fn_ReadStringRefInto3E4060(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
