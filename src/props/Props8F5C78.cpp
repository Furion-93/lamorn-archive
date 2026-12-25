// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps635408(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635408P11Props635408R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob64 {
    u8 mData[64];
};
struct Blob80 {
    u8 mData[80];
};

struct Props8F5C78 {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob80 mUnk48;  // 0x48
    Blob80 mUnk98;  // 0x98
    Blob48 mUnkE8;  // 0xE8
    u8 mUnk118;  // 0x118
    u8 mPadUnk119[0x3];
    Blob1 mUnk11C;  // 0x11C
};

void Fn_71008F5C78(Props8F5C78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F5C78");

// 0x71008F5C78
void Fn_71008F5C78(Props8F5C78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x46DC5AAC:
            Fn_ReadProps8F5E94(&p->mUnk08, in, scope);
            break;
        case 0x19440778:
            Fn_ReadProps635300(&p->mUnk48, in, scope);
            break;
        case 0xF0847059:
            Fn_ReadProps635408(&p->mUnk98, in, scope);
            break;
        case 0x42E71AEC:
            Fn_71001E2C20(&p->mUnkE8, in, scope);
            break;
        case 0x3DB01C25:
            p->mUnk118 = Fn_71006352C0(in);
            break;
        case 0xC8344948:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
