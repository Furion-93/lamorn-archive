// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_7100A95CD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95CD0");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob880 {
    u8 mData[880];
};

struct PropsB593F8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob32 mUnk20;  // 0x20
    Blob32 mUnk40;  // 0x40
    Blob32 mUnk60;  // 0x60
    Blob20 mUnk80;  // 0x80
    u8 mPadUnk94[0x4];
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob48 mUnk158;  // 0x158
    Blob48 mUnk188;  // 0x188
    Blob48 mUnk1B8;  // 0x1B8
    Blob48 mUnk1E8;  // 0x1E8
    Blob48 mUnk218;  // 0x218
    Blob48 mUnk248;  // 0x248
    Blob880 mUnk278;  // 0x278
    Blob48 mUnk5E8;  // 0x5E8
    Blob4 mUnk618;  // 0x618
    Blob4 mUnk61C;  // 0x61C
    Blob4 mUnk620;  // 0x620
    Blob4 mUnk624;  // 0x624
    Blob4 mUnk628;  // 0x628
    Blob4 mUnk62C;  // 0x62C
    Blob4 mUnk630;  // 0x630
    Blob4 mUnk634;  // 0x634
    Blob4 mUnk638;  // 0x638
    Blob4 mUnk63C;  // 0x63C
    Blob4 mUnk640;  // 0x640
    Blob4 mUnk644;  // 0x644
    Blob4 mUnk648;  // 0x648
    Blob1 mUnk64C;  // 0x64C
};

void Fn_7100B593F8(PropsB593F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B593F8");

// 0x7100B593F8
void Fn_7100B593F8(PropsB593F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF9098594:
            Fn_71001E2C20(&p->mUnk218, in, scope);
            break;
        case 0x9D340573:
            Fn_71001E2C20(&p->mUnk248, in, scope);
            break;
        case 0x7F619795:
            Fn_71001E2C20(&p->mUnk5E8, in, scope);
            break;
        case 0xD9044F36:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x0BCE5EAF:
            Fn_71001E2C20(&p->mUnk1B8, in, scope);
            break;
        case 0xAD988003:
            Fn_7100825110(&p->mUnk40, in, scope);
            break;
        case 0x5A588527:
            Fn_7100A95CD0(&p->mUnk20, in, scope);
            break;
        case 0xB8F5E30F:
            Fn_71001E2C20(&p->mUnk188, in, scope);
            break;
        case 0x677E751A:
            Fn_710053AAFC(&p->mUnk278, in, scope);
            break;
        case 0xD9EA7A05:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x8A30C0D2:
            Fn_ReadProperty(&p->mUnk634, in, scope);
            break;
        case 0xC7A32443:
            Fn_71006F2860(&p->mUnk60, in, scope);
            break;
        case 0x2A965E0B:
            Fn_71003628D0(&p->mUnk61C, in, scope);
            break;
        case 0xF461F6D9:
            Fn_71001E2C20(&p->mUnk1E8, in, scope);
            break;
        case 0x8E5D5901:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x75340E7A:
            Fn_71001E2C20(&p->mUnk128, in, scope);
            break;
        case 0xCDF622EA:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x04B9354B:
            Fn_ReadProperty(&p->mUnk628, in, scope);
            break;
        case 0xA9BECA2A:
            Fn_ReadProperty(&p->mUnk638, in, scope);
            break;
        case 0xACC52576:
            Fn_ReadProperty(&p->mUnk620, in, scope);
            break;
        case 0x4D200A68:
            Fn_ReadProperty(&p->mUnk640, in, scope);
            break;
        case 0x4E441E5D:
            Fn_ReadProperty(&p->mUnk63C, in, scope);
            break;
        case 0xAF7B2333:
            Fn_71001E2C20(&p->mUnk158, in, scope);
            break;
        case 0xB5C1930F:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x6B3C0AF2:
            Fn_ReadProperty(&p->mUnk648, in, scope);
            break;
        case 0x90D6EF3D:
            Fn_ReadProperty(&p->mUnk644, in, scope);
            break;
        case 0xEADF49E6:
            Fn_ReadProperty(&p->mUnk624, in, scope);
            break;
        case 0x813D0F70:
            Fn_ReadProperty(&p->mUnk618, in, scope);
            break;
        case 0xBED1DF36:
            Fn_ReadBool(&p->mUnk64C, in, scope);
            break;
        case 0x24C3DE5C:
            Fn_ReadProperty(&p->mUnk62C, in, scope);
            break;
        case 0x6A21F913:
            Fn_ReadProperty(&p->mUnk630, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
