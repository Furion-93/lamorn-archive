// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100AA0ED0(CInputStream& in) __asm__("Fn_7100AA0ED0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob44 {
    u8 mData[44];
};

struct PropsAA0C14 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    u32 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
    Blob1 mUnk62;  // 0x62
    Blob1 mUnk63;  // 0x63
    Blob1 mUnk64;  // 0x64
};

void Fn_7100AA0C14(PropsAA0C14* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA0C14");

// 0x7100AA0C14
void Fn_7100AA0C14(PropsAA0C14* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x63CBF741:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x8B2C9696:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xE03AE2A8:
            p->mUnk34 = Fn_7100AA0ED0(in);
            break;
        case 0x2D1D0B07:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x5DE37029:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x0D0242EC:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xBC914BCD:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x2E7FDFF5:
            Fn_ReadBool(&p->mUnk61, in, scope);
            break;
        case 0xBE6349A9:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x0C12D66B:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xA9EE0EF8:
            Fn_ReadBool(&p->mUnk63, in, scope);
            break;
        case 0x142A32BA:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xEB6EF103:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        case 0xBFB8F259:
            Fn_ReadBool(&p->mUnk62, in, scope);
            break;
        case 0x7AEB50E0:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x9387B281:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x3AF8D5C9:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
