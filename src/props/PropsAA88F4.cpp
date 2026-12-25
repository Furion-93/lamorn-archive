// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAA3808(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAA3808P11PropsAA3808R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsAA8EC4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsAA8EC4P11PropsAA8EC4R12CInputStreamRK14LooseDataScope");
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
struct Blob48 {
    u8 mData[48];
};
struct Blob72 {
    u8 mData[72];
};
struct Blob104 {
    u8 mData[104];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsAA88F4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob48 mUnk30;  // 0x30
    Blob48 mUnk60;  // 0x60
    Blob104 mUnk90;  // 0x90
    Blob104 mUnkF8;  // 0xF8
    Blob20 mUnk160;  // 0x160
    Blob20 mUnk174;  // 0x174
    Blob20 mUnk188;  // 0x188
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    u8 mPadUnk1A4[0x4];
    Blob48 mUnk1A8;  // 0x1A8
    Blob24 mUnk1D8;  // 0x1D8
    Blob24 mUnk1F0;  // 0x1F0
    Blob24 mUnk208;  // 0x208
    Blob24 mUnk220;  // 0x220
    Blob24 mUnk238;  // 0x238
    Blob48 mUnk250;  // 0x250
    Blob48 mUnk280;  // 0x280
    Blob72 mUnk2B0;  // 0x2B0
    Blob128 mUnk2F8;  // 0x2F8
    Blob20 mUnk378;  // 0x378
    Blob20 mUnk38C;  // 0x38C
    Blob4 mUnk3A0;  // 0x3A0
    Blob4 mUnk3A4;  // 0x3A4
    Blob4 mUnk3A8;  // 0x3A8
    Blob4 mUnk3AC;  // 0x3AC
    Blob4 mUnk3B0;  // 0x3B0
    Blob4 mUnk3B4;  // 0x3B4
    Blob4 mUnk3B8;  // 0x3B8
    Blob1 mUnk3BC;  // 0x3BC
};

void Fn_7100AA88F4(PropsAA88F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA88F4");

// 0x7100AA88F4
void Fn_7100AA88F4(PropsAA88F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA83A0753:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk3A0 = tmp;
            }
            break;
        case 0x35D3B3DF:
            Fn_71001E2C20(&p->mUnk280, in, scope);
            break;
        case 0xD8291E04:
            Fn_ReadPropsAA8EC4(&p->mUnkF8, in, scope);
            break;
        case 0x1F7CD2D4:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0x7D41B2DF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk38C = tmp;
            }
            break;
        case 0xBD5A9BDA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xEEEDB70E:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk19C = tmp;
            }
            break;
        case 0x294BC725:
            Fn_ReadStringRefInto3E4060(&p->mUnk208, in, scope);
            break;
        case 0x846EB81F:
            Fn_71005BA474(&p->mUnk2F8, in, scope);
            break;
        case 0x639BF11D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk160 = tmp;
            }
            break;
        case 0xC8B5DE9E:
            Fn_71001E2C20(&p->mUnk250, in, scope);
            break;
        case 0x6F094D2F:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk378 = tmp;
            }
            break;
        case 0x05818B5D:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk1A0 = tmp;
            }
            break;
        case 0x29FC2E4E:
            Fn_ReadStringRefInto3E4060(&p->mUnk1D8, in, scope);
            break;
        case 0xA161469B:
            Fn_ReadPropsAA8EC4(&p->mUnk90, in, scope);
            break;
        case 0x2E72C19C:
            Fn_71001E2C20(&p->mUnk30, in, scope);
            break;
        case 0xCCB80FC9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk174 = tmp;
            }
            break;
        case 0x0CEB7028:
            Fn_71001E2C20(&p->mUnk60, in, scope);
            break;
        case 0x13E3ADBA:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk188 = tmp;
            }
            break;
        case 0x74030E79:
            Fn_71001E2C20(&p->mUnk1A8, in, scope);
            break;
        case 0xAFB962B2:
            Fn_ReadPropsAA3808(&p->mUnk2B0, in, scope);
            break;
        case 0xB738406D:
            Fn_ReadStringRefInto3E4060(&p->mUnk1F0, in, scope);
            break;
        case 0x97779354:
            Fn_ReadStringRefInto3E4060(&p->mUnk238, in, scope);
            break;
        case 0xE736FC8F:
            Fn_ReadProperty(&p->mUnk3A8, in, scope);
            break;
        case 0x20529678:
            Fn_ReadProperty(&p->mUnk3B8, in, scope);
            break;
        case 0x4F022CB7:
            Fn_ReadProperty(&p->mUnk3AC, in, scope);
            break;
        case 0xC814F756:
            Fn_ReadProperty(&p->mUnk3B4, in, scope);
            break;
        case 0x700A032A:
            Fn_ReadStringRefInto3E4060(&p->mUnk220, in, scope);
            break;
        case 0xFE483299:
            Fn_ReadProperty(&p->mUnk3BC, in, scope);
            break;
        case 0x2965CC1C:
            Fn_ReadProperty(&p->mUnk3A4, in, scope);
            break;
        case 0x87F482A9:
            Fn_ReadProperty(&p->mUnk3B0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
