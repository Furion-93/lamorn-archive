// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_7101196FD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101196FD0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob80 {
    u8 mData[80];
};

struct Props1196E08 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob16 mUnk30;  // 0x30
    Blob16 mUnk40;  // 0x40
    Blob80 mUnk50;  // 0x50
    u8 mUnkA0;  // 0xA0
    u8 mPadUnkA1[0x3];
    Blob4 mUnkA4;  // 0xA4
    Blob1 mUnkA8;  // 0xA8
};

void Fn_7101196E08(Props1196E08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101196E08");

// 0x7101196E08
void Fn_7101196E08(Props1196E08* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x06F0A05C:
            Fn_710069AFC0(&p->mUnk40, in, scope);
            break;
        case 0xEEF64D12:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x5215A7E4:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);
            break;
        case 0xF8436A99:
            Fn_ReadProperty(&p->mUnkA4, in, scope);
            break;
        case 0xC1D91025:
            Fn_ReadProps635300(&p->mUnk50, in, scope);
            break;
        case 0x389FB463:
            p->mUnkA0 = Fn_71006352C0(in);
            break;
        case 0xD9D26529:
            Fn_7101196FD0(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
