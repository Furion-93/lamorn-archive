// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps52B35C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps52B35CP11Props52B35CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob56 {
    u8 mData[56];
};

struct Props897084 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
};

void Fn_7100897084(Props897084* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100897084");

// 0x7100897084
void Fn_7100897084(Props897084* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDC4D1F16:
            Fn_ReadProps52B35C(&p->mUnk08, in, scope);
            break;
        case 0x7162E8BE:
            Fn_ReadBool(&p->mUnk54, in, scope);
            break;
        case 0xAF2C5DB9:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x6EABEC97:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0x2276A0F6:
            Fn_71003628D0(&p->mUnk40, in, scope);
            break;
        case 0x1BF02353:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xD2224466:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
