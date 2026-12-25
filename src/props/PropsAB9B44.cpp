// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsAB9B44 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob20 mUnk30;  // 0x30
    Blob20 mUnk44;  // 0x44
    Blob20 mUnk58;  // 0x58
    u8 mPadUnk6C[0x4];
    Blob24 mUnk70;  // 0x70
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob1 mUnk94;  // 0x94
    Blob1 mUnk95;  // 0x95
    Blob1 mUnk96;  // 0x96
    Blob1 mUnk97;  // 0x97
    Blob1 mUnk98;  // 0x98
    Blob1 mUnk99;  // 0x99
};

void Fn_7100AB9B44(PropsAB9B44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AB9B44");

// 0x7100AB9B44
void Fn_7100AB9B44(PropsAB9B44* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFE32010E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x4CF1D5D3:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xAB20CA06:
            Fn_ReadBool(&p->mUnk95, in, scope);
            break;
        case 0x3BBEDC08:
            Fn_ReadStringRefInto3E4060(&p->mUnk70, in, scope);
            break;
        case 0x95CE03BD:
            Fn_ReadBool(&p->mUnk96, in, scope);
            break;
        case 0xDF221EF4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xFCAF22FA:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x3EE57E08:
            Fn_ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x4C1BB01F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk44 = tmp;
            }
            break;
        case 0x21D7F9B8:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xC0FE3160:
            Fn_ReadBool(&p->mUnk99, in, scope);
            break;
        case 0x3234DE99:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x8F5CFEBD:
            Fn_ReadBool(&p->mUnk97, in, scope);
            break;
        case 0xA550F20F:
            Fn_ReadBool(&p->mUnk98, in, scope);
            break;
        case 0xA4198DF7:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
