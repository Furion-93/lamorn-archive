// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsA46CB0 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob16 mUnk58;  // 0x58
    Blob128 mUnk68;  // 0x68
    Blob16 mUnkE8;  // 0xE8
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob4 mUnk108;  // 0x108
    Blob4 mUnk10C;  // 0x10C
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob4 mUnk118;  // 0x118
    Blob4 mUnk11C;  // 0x11C
    Blob4 mUnk120;  // 0x120
    Blob4 mUnk124;  // 0x124
    Blob4 mUnk128;  // 0x128
    Blob4 mUnk12C;  // 0x12C
    Blob4 mUnk130;  // 0x130
    Blob1 mUnk134;  // 0x134
    Blob1 mUnk135;  // 0x135
    Blob1 mUnk136;  // 0x136
    Blob1 mUnk137;  // 0x137
    Blob1 mUnk138;  // 0x138
    Blob1 mUnk139;  // 0x139
    Blob1 mUnk13A;  // 0x13A
    Blob1 mUnk13B;  // 0x13B
};

void Fn_7100A46CB0(PropsA46CB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A46CB0");

// 0x7100A46CB0
void Fn_7100A46CB0(PropsA46CB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x39F8EF0F:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        case 0xCF5E0CA9:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0x7D86CD89:
            Fn_ReadBool(&p->mUnk134, in, scope);
            break;
        case 0x907241CD:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x4923FD93:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x1F25200E:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0x69B83C76:
            Fn_ReadSharedRef(&p->mUnkE8, in, scope);
            break;
        case 0xAF6B3E0B:
            Fn_ReadProperty(&p->mUnk120, in, scope);
            break;
        case 0xB8848EC6:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x76179F4F:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x276D29DB:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xAA9E6257:
            Fn_ReadBool(&p->mUnk13A, in, scope);
            break;
        case 0x46A2E381:
            Fn_ReadBool(&p->mUnk137, in, scope);
            break;
        case 0xA901A230:
            Fn_71005BA474(&p->mUnk68, in, scope);
            break;
        case 0x3324A231:
            Fn_ReadBool(&p->mUnk135, in, scope);
            break;
        case 0x06A228A5:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0x68D7A90C:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0x74F755FA:
            Fn_ReadBool(&p->mUnk138, in, scope);
            break;
        case 0xB81EF4AC:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0xAC617F89:
            Fn_ReadProperty(&p->mUnk128, in, scope);
            break;
        case 0x3619A134:
            Fn_ReadBool(&p->mUnk136, in, scope);
            break;
        case 0x490E77D8:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xA4EEEAAA:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0x313CFA67:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0x0B76DAC7:
            Fn_ReadBool(&p->mUnk13B, in, scope);
            break;
        case 0x71B474E7:
            Fn_ReadProperty(&p->mUnk130, in, scope);
            break;
        case 0xD160F52E:
            Fn_ReadProperty(&p->mUnk12C, in, scope);
            break;
        case 0xA1A21AE3:
            Fn_71003628D0(&p->mUnk124, in, scope);
            break;
        case 0x2DFFA6F4:
            Fn_ReadBool(&p->mUnk139, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
