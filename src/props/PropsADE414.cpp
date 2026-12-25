// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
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

struct PropsADE414 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob20 mUnk68;  // 0x68
    Blob20 mUnk7C;  // 0x7C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob4 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob1 mUnkC0;  // 0xC0
};

void Fn_7100ADE414(PropsADE414* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADE414");

// 0x7100ADE414
void Fn_7100ADE414(PropsADE414* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x47FECFDE:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0xAEC551A7:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk7C = tmp;
            }
            break;
        case 0x7E4ACC38:
            Fn_ReadProperty(&p->mUnk9C, in, scope);
            break;
        case 0xF9B3C006:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x239A10FB:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0xA8830EB0:
            Fn_ReadProperty(&p->mUnkA0, in, scope);
            break;
        case 0x5BF1B23A:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xC8A7B456:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        case 0x3CD293F7:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xA9D6C0FF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0x760EC776:
            Fn_ReadProperty(&p->mUnkB4, in, scope);
            break;
        case 0xF39D1EC2:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0x2B190632:
            Fn_ReadBool(&p->mUnkC0, in, scope);
            break;
        case 0x84BF88C9:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0x69DAA961:
            Fn_71003628D0(&p->mUnkA8, in, scope);
            break;
        case 0xB2B9B812:
            Fn_ReadProperty(&p->mUnkB0, in, scope);
            break;
        case 0x12727567:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
