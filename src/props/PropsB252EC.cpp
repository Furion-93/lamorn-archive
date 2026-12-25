// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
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

struct PropsB252EC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob20 mUnk20;  // 0x20
    Blob20 mUnk34;  // 0x34
    Blob48 mUnk48;  // 0x48
    Blob20 mUnk78;  // 0x78
    u8 mPadUnk8C[0x4];
    Blob48 mUnk90;  // 0x90
    Blob20 mUnkC0;  // 0xC0
    u8 mPadUnkD4[0x4];
    Blob48 mUnkD8;  // 0xD8
    Blob20 mUnk108;  // 0x108
    u8 mPadUnk11C[0x4];
    Blob48 mUnk120;  // 0x120
    Blob1 mUnk150;  // 0x150
    Blob1 mUnk151;  // 0x151
};

void Fn_7100B252EC(PropsB252EC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B252EC");

// 0x7100B252EC
void Fn_7100B252EC(PropsB252EC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1EFD881F:
            Fn_ReadBool(&p->mUnk150, in, scope);
            break;
        case 0x22777BA2:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x02F409D3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0x7FD52258:
            Fn_71001E2C20(&p->mUnk90, in, scope);
            break;
        case 0x05D13950:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x0E2049E6:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xDE4C4DCF:
            Fn_ReadBool(&p->mUnk151, in, scope);
            break;
        case 0x73A26786:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        case 0x77FBCB26:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0x420C073D:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x3578F44D:
            Fn_71001E2C20(&p->mUnkD8, in, scope);
            break;
        case 0xFB4F52DC:
            Fn_71001E2C20(&p->mUnk120, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
