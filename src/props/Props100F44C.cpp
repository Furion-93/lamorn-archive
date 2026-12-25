// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties0043714C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties0043714CP18Properties0043714CR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct Props100F44C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob24 mUnk18;  // 0x18
    Blob12 mUnk30;  // 0x30
    Blob12 mUnk3C;  // 0x3C
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
};

void Fn_710100F44C(Props100F44C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710100F44C");

// 0x710100F44C
void Fn_710100F44C(Props100F44C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA97D28EA:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xE2D25248:
            Fn_71003628D0(&p->mUnk6C, in, scope);
            break;
        case 0xC673B016:
            Fn_ReadProperties0043714C(&p->mUnk30, in, scope);
            break;
        case 0x4A31B0D9:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        case 0xBB4200A9:
            Fn_ReadProperties0043714C(&p->mUnk3C, in, scope);
            break;
        case 0xEEBB5E9B:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xDA756041:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x67DFF0B3:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x8B95978E:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0xE1811B8E:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xC02C6C18:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x017940E8:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0xAA1FBAAE:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0xE950006D:
            Fn_ReadProperty(&p->mUnk70, in, scope);
            break;
        case 0xC9444A0F:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x58892B35:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
