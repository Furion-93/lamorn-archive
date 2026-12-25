// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005D7AB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D7AB4");
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71008D4900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D4900");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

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
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsADDCEC {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob32 mUnk34;  // 0x34
    Blob20 mUnk54;  // 0x54
    Blob16 mUnk68;  // 0x68
    Blob128 mUnk78;  // 0x78
    Blob24 mUnkF8;  // 0xF8
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob1 mUnk120;  // 0x120
};

void Fn_7100ADDCEC(PropsADDCEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ADDCEC");

// 0x7100ADDCEC
void Fn_7100ADDCEC(PropsADDCEC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAA1D58ED:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk54 = tmp;
            }
            break;
        case 0x2AF7E0D4:
            Fn_71005D836C(&p->mUnk78, in, scope);
            break;
        case 0x98A16C26:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xCCB8DE82:
            Fn_71008D4900(&p->mUnk68, in, scope);
            break;
        case 0xA6A6399F:
            Fn_71005D7AB4(&p->mUnkF8, in, scope);
            break;
        case 0xDB2267B5:
            Fn_ReadProperties5D7D38(&p->mUnk34, in, scope);
            break;
        case 0x9691DBDE:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0xD602A5CE:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x9C5132D2:
            Fn_ReadBool(&p->mUnk120, in, scope);
            break;
        case 0x7E706A0C:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0xD04A5DB3:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
