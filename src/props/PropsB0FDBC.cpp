// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_710054A960(CInputStream& in) __asm__("Fn_710054A960");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct PropsB0FDBC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    u32 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
    Blob1 mUnk71;  // 0x71
    Blob1 mUnk72;  // 0x72
    Blob1 mUnk73;  // 0x73
};

void Fn_7100B0FDBC(PropsB0FDBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B0FDBC");

// 0x7100B0FDBC
void Fn_7100B0FDBC(PropsB0FDBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB1D66D49:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x2436E6F4:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xC2E4C7F7:
            Fn_ReadProperty(&p->mUnk6C, in, scope);
            break;
        case 0xF26DB68C:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x1C6F9DE5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x835A3B46:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xC2761990:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x171BF817:
            Fn_ReadBool(&p->mUnk70, in, scope);
            break;
        case 0x52457B06:
            Fn_ReadBool(&p->mUnk73, in, scope);
            break;
        case 0xD13B7E57:
            Fn_ReadBool(&p->mUnk71, in, scope);
            break;
        case 0xF2F90F86:
            p->mUnk58 = Fn_710054A960(in);
            break;
        case 0xF71F9F0E:
            Fn_ReadBool(&p->mUnk72, in, scope);
            break;
        case 0x2E51D496:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xCA044474:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
