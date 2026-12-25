// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7101365880(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101365880");
void Fn_7101365900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101365900");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsB68C40 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob32 mUnk28;  // 0x28
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob48 mUnkA8;  // 0xA8
    Blob48 mUnkD8;  // 0xD8
    Blob8 mUnk108;  // 0x108
    Blob8 mUnk110;  // 0x110
    Blob32 mUnk118;  // 0x118
    Blob4 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob4 mUnk140;  // 0x140
    Blob4 mUnk144;  // 0x144
    Blob4 mUnk148;  // 0x148
    Blob4 mUnk14C;  // 0x14C
    Blob4 mUnk150;  // 0x150
    Blob4 mUnk154;  // 0x154
    Blob1 mUnk158;  // 0x158
};

void Fn_7100B68C40(PropsB68C40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B68C40");

// 0x7100B68C40
void Fn_7100B68C40(PropsB68C40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCF4AF79A:
            Fn_71001E2C20(&p->mUnkA8, in, scope);
            break;
        case 0xEC1AB789:
            Fn_ReadProperty(&p->mUnk154, in, scope);
            break;
        case 0x9FD5307F:
            Fn_ReadProperties450F94(&p->mUnk110, in, scope);
            break;
        case 0x220090A6:
            Fn_ReadProperty(&p->mUnk148, in, scope);
            break;
        case 0xB221F8D6:
            Fn_ReadBool(&p->mUnk158, in, scope);
            break;
        case 0x081246E3:
            Fn_7101365880(&p->mUnk28, in, scope);
            break;
        case 0xACFA04D8:
            Fn_ReadProperty(&p->mUnk140, in, scope);
            break;
        case 0x4A4A7DCF:
            Fn_ReadProperty(&p->mUnk144, in, scope);
            break;
        case 0xBABD27EA:
            Fn_71001E2C20(&p->mUnkD8, in, scope);
            break;
        case 0xC3C50D76:
            Fn_7101365880(&p->mUnk08, in, scope);
            break;
        case 0xEAB71772:
            Fn_ReadProperty(&p->mUnk14C, in, scope);
            break;
        case 0x967015B1:
            Fn_ReadProperties450F94(&p->mUnk108, in, scope);
            break;
        case 0x0DA1B478:
            Fn_71001E2C20(&p->mUnk78, in, scope);
            break;
        case 0xB1C0A8C7:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0xF499152E:
            Fn_7101365900(&p->mUnk118, in, scope);
            break;
        case 0xA7D33FF8:
            Fn_ReadProperty(&p->mUnk138, in, scope);
            break;
        case 0x4463B9AF:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        case 0xD3D4FBBB:
            Fn_ReadProperty(&p->mUnk150, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
