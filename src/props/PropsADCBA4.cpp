// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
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

struct PropsADCBA4 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    Blob20 mUnk78;  // 0x78
    u8 mPadUnk8C[0x1C];
    Blob48 mUnkA8;  // 0xA8
    Blob48 mUnkD8;  // 0xD8
    Blob20 mUnk108;  // 0x108
    Blob20 mUnk11C;  // 0x11C
    Blob20 mUnk130;  // 0x130
    Blob20 mUnk144;  // 0x144
    Blob128 mUnk158;  // 0x158
    Blob4 mUnk1D8;  // 0x1D8
    Blob4 mUnk1DC;  // 0x1DC
    Blob4 mUnk1E0;  // 0x1E0
    Blob4 mUnk1E4;  // 0x1E4
    Blob4 mUnk1E8;  // 0x1E8
    Blob4 mUnk1EC;  // 0x1EC
    Blob4 mUnk1F0;  // 0x1F0
    Blob4 mUnk1F4;  // 0x1F4
    Blob4 mUnk1F8;  // 0x1F8
    Blob4 mUnk1FC;  // 0x1FC
    Blob4 mUnk200;  // 0x200
    Blob4 mUnk204;  // 0x204
    Blob4 mUnk208;  // 0x208
    Blob4 mUnk20C;  // 0x20C
    Blob4 mUnk210;  // 0x210
    Blob4 mUnk214;  // 0x214
    Blob1 mUnk218;  // 0x218
    Blob1 mUnk219;  // 0x219
};

void Fn_7100ADCBA4(PropsADCBA4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADCBA4");

// 0x7100ADCBA4
void Fn_7100ADCBA4(PropsADCBA4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0ECCFAE5:
            Fn_71004C7AD8(&p->mUnk78, in, scope);
            break;
        case 0xCE70874F:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x244C1DA6:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        case 0xBD035EB9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk130 = tmp;
            }
            break;
        case 0xDB3C9447:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk144 = tmp;
            }
            break;
        case 0xC82A7917:
            Fn_ReadProperty(&p->mUnk1EC, in, scope);
            break;
        case 0x7A8E80D5:
            Fn_71005BA474(&p->mUnk158, in, scope);
            break;
        case 0x8DCDB401:
            Fn_ReadProperty(&p->mUnk1F0, in, scope);
            break;
        case 0x57ADC675:
            Fn_71004C7AD8(&p->mUnkA8, in, scope);
            break;
        case 0x9280A39A:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk108 = tmp;
            }
            break;
        case 0x0CCC6054:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk11C = tmp;
            }
            break;
        case 0xCCFF294F:
            Fn_ReadProperty(&p->mUnk214, in, scope);
            break;
        case 0xCECEEE68:
            Fn_71004C7AD8(&p->mUnk48, in, scope);
            break;
        case 0xC62DEA80:
            Fn_71004C7AD8(&p->mUnkD8, in, scope);
            break;
        case 0x6711BC24:
            Fn_ReadProperty(&p->mUnk210, in, scope);
            break;
        case 0x22730CE0:
            Fn_ReadProperty(&p->mUnk1FC, in, scope);
            break;
        case 0xC16F1338:
            Fn_ReadProperty(&p->mUnk1DC, in, scope);
            break;
        case 0x91942D17:
            Fn_ReadBool(&p->mUnk218, in, scope);
            break;
        case 0x5C1FDE04:
            Fn_ReadProperty(&p->mUnk1D8, in, scope);
            break;
        case 0x60E5526D:
            Fn_ReadProperty(&p->mUnk1E8, in, scope);
            break;
        case 0xEC7E162D:
            Fn_ReadProperty(&p->mUnk200, in, scope);
            break;
        case 0xCD0D7779:
            Fn_ReadProperty(&p->mUnk208, in, scope);
            break;
        case 0x7383A500:
            Fn_ReadProperty(&p->mUnk1E0, in, scope);
            break;
        case 0x895CC869:
            Fn_ReadProperty(&p->mUnk1F8, in, scope);
            break;
        case 0x358FC6CF:
            Fn_ReadProperty(&p->mUnk1F4, in, scope);
            break;
        case 0x94C2A2FF:
            Fn_ReadProperty(&p->mUnk204, in, scope);
            break;
        case 0x11B226E5:
            Fn_ReadProperty(&p->mUnk1E4, in, scope);
            break;
        case 0xBD3A59F3:
            Fn_ReadProperty(&p->mUnk20C, in, scope);
            break;
        case 0x8FE1F1B5:
            Fn_ReadBool(&p->mUnk219, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
