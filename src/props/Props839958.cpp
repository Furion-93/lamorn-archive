// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props839958 {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob48 mUnk40;  // 0x40
    Blob80 mUnk70;  // 0x70
    Blob48 mUnkC0;  // 0xC0
    Blob48 mUnkF0;  // 0xF0
    Blob48 mUnk120;  // 0x120
    Blob1 mUnk150;  // 0x150
};

void Fn_7100839958(Props839958* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100839958");

// 0x7100839958
void Fn_7100839958(Props839958* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x7D0303C8:
            Fn_71001E2C20(&p->mUnkF0, in, scope);
            break;
        case 0x90091033:
            Fn_71001E2C20(&p->mUnkC0, in, scope);
            break;
        case 0x26DEEEB2:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);
            break;
        case 0xE2160383:
            Fn_71001E2C20(&p->mUnk40, in, scope);
            break;
        case 0x4AF3F287:
            Fn_ReadBool(&p->mUnk150, in, scope);
            break;
        case 0x86733C7A:
            Fn_ReadProps635300(&p->mUnk70, in, scope);
            break;
        case 0x28D1F9CB:
            Fn_71001E2C20(&p->mUnk120, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
