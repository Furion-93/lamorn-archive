// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");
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

struct PropsFE0D44 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob1 mUnk64;  // 0x64
};

void Fn_7100FE0D44(PropsFE0D44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE0D44");

// 0x7100FE0D44
void Fn_7100FE0D44(PropsFE0D44* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x62BAB1DA:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x9B6A0EB7:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x4B36DFBF:
            Fn_ReadBool(&p->mUnk64, in, scope);
            break;
        case 0xD58DFEE6:
            Fn_71003628D0(&p->mUnk38, in, scope);
            break;
        case 0x7AA6B73C:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x4F51E3CA:
            p->mUnk54 = Fn_ReadEnum46F4E0(in);
            break;
        case 0x8B33858E:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x9484B9F1:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x01622D53:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0x2B4D2584:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xC492C3AF:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0xCD209A3C:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0x68A91707:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
