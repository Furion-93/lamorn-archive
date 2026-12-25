// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsAABC20 {
    Blob48 mUnk00;  // 0x00
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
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
};

void Fn_7100AABC20(PropsAABC20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AABC20");

// 0x7100AABC20
void Fn_7100AABC20(PropsAABC20* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD2155537:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0x13304612:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0xA4796E7F:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x3649C861:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xB11AFCFA:
            Fn_ReadBool(&p->mUnk60, in, scope);
            break;
        case 0xA45FA38E:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xEC3EB24C:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x5533DEA0:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xEC4AB596:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xAE7C3FDA:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x204C6626:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0xE370700B:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x9055BA49:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x17BFE371:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
