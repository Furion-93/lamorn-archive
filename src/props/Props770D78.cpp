// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob80 {
    u8 mData[80];
};

struct Props770D78 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob80 mUnk40;  // 0x40
    Blob48 mUnk90;  // 0x90
    Blob48 mUnkC0;  // 0xC0
    Blob1 mUnkF0;  // 0xF0
};

void Fn_7100770D78(Props770D78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100770D78");

// 0x7100770D78
void Fn_7100770D78(Props770D78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0A64D00C:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);
            break;
        case 0xA149DCF8:
            Fn_ReadProps635300(&p->mUnk40, in, scope);
            break;
        case 0x6F9C2A55:
            Fn_71001E2C20(&p->mUnkC0, in, scope);
            break;
        case 0x81562EAF:
            Fn_71001E2C20(&p->mUnkF0, in, scope);
            break;
        case 0xFC1A9B93:
            Fn_71001E2C20(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
