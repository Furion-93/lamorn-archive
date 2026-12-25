// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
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

struct Props9F0990 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob128 mUnkC8;  // 0xC8
    Blob128 mUnk148;  // 0x148
    Blob20 mUnk1C8;  // 0x1C8
    Blob20 mUnk1DC;  // 0x1DC
    Blob20 mUnk1F0;  // 0x1F0
    Blob4 mUnk204;  // 0x204
    Blob4 mUnk208;  // 0x208
    Blob4 mUnk20C;  // 0x20C
    Blob4 mUnk210;  // 0x210
    Blob4 mUnk214;  // 0x214
    Blob4 mUnk218;  // 0x218
    Blob4 mUnk21C;  // 0x21C
    Blob1 mUnk220;  // 0x220
};

void Fn_71009F0990(Props9F0990* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F0990");

// 0x71009F0990
void Fn_71009F0990(Props9F0990* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDF3FE477:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1F0 = tmp;
            }
            break;
        case 0x25684343:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xA9485EC9:
            Fn_71005BA474(&p->mUnkC8, in, scope);
            break;
        case 0x5FDC14B4:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0x8238CA47:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1DC = tmp;
            }
            break;
        case 0xE2B011BF:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0xCCEDF76A:
            Fn_71005BA474(&p->mUnk148, in, scope);
            break;
        case 0x75C36324:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C8 = tmp;
            }
            break;
        case 0xD87F3286:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x38177E5D:
            Fn_ReadProperty(&p->mUnk204, in, scope);
            break;
        case 0x159ED511:
            Fn_ReadProperty(&p->mUnk20C, in, scope);
            break;
        case 0x8EBE369A:
            Fn_ReadProperty(&p->mUnk208, in, scope);
            break;
        case 0x88F19CC9:
            Fn_ReadProperty(&p->mUnk210, in, scope);
            break;
        case 0xFA770E65:
            Fn_ReadProperty(&p->mUnk21C, in, scope);
            break;
        case 0xD783E4A3:
            Fn_ReadProperty(&p->mUnk218, in, scope);
            break;
        case 0x4CFFC5A9:
            Fn_ReadProperty(&p->mUnk220, in, scope);
            break;
        case 0xDF9D2D15:
            Fn_ReadProperty(&p->mUnk214, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
