// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_7100A6CAA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6CAA0");
void Fn_7100A6CB20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6CB20");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsA6C784 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob264 mUnk20;  // 0x20
    Blob264 mUnk128;  // 0x128
    Blob20 mUnk230;  // 0x230
    Blob20 mUnk244;  // 0x244
    Blob20 mUnk258;  // 0x258
    u8 mPadUnk26C[0x4];
    Blob32 mUnk270;  // 0x270
    Blob4 mUnk290;  // 0x290
    Blob4 mUnk294;  // 0x294
    Blob4 mUnk298;  // 0x298
    u8 mPadUnk29C[0x4];
    Blob32 mUnk2A0;  // 0x2A0
    Blob264 mUnk2C0;  // 0x2C0
    Blob4 mUnk3C8;  // 0x3C8
    Blob1 mUnk3CC;  // 0x3CC
};

void Fn_7100A6C784(PropsA6C784* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6C784");

// 0x7100A6C784
void Fn_7100A6C784(PropsA6C784* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEF081A1D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk230 = tmp;
            }
            break;
        case 0x28A775E5:
            Fn_710034D318(&p->mUnk2C0, in, *(void* const*)&scope);
            break;
        case 0xA01E3494:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk290 = tmp;
            }
            break;
        case 0x57F9C2D9:
            Fn_710034D318(&p->mUnk128, in, *(void* const*)&scope);
            break;
        case 0xA0AD37B3:
            Fn_7100A6CB20(&p->mUnk2A0, in, scope);
            break;
        case 0x719655AE:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk244 = tmp;
            }
            break;
        case 0xBAE26D35:
            Fn_710034D318(&p->mUnk20, in, *(void* const*)&scope);
            break;
        case 0xF8E56A3A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk258 = tmp;
            }
            break;
        case 0x1DCFF7AA:
            Fn_7100A6CAA0(&p->mUnk270, in, scope);
            break;
        case 0x85D68C80:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk298 = tmp;
            }
            break;
        case 0x8CD036EF:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk294 = tmp;
            }
            break;
        case 0x65579F88:
            Fn_ReadProperty(&p->mUnk3CC, in, scope);
            break;
        case 0xB115B6C7:
            Fn_ReadProperty(&p->mUnk3C8, in, scope);
            break;
        case 0x6DD2C151:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
