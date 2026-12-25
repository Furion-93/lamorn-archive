// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct Props13274D8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob48 mUnk158;  // 0x158
    Blob48 mUnk188;  // 0x188
    Blob32 mUnk1B8;  // 0x1B8
    Blob4 mUnk1D8;  // 0x1D8
    Blob4 mUnk1DC;  // 0x1DC
    Blob4 mUnk1E0;  // 0x1E0
    Blob4 mUnk1E4;  // 0x1E4
    Blob4 mUnk1E8;  // 0x1E8
    Blob4 mUnk1EC;  // 0x1EC
    Blob4 mUnk1F0;  // 0x1F0
    Blob1 mUnk1F4;  // 0x1F4
};

void Fn_71013274D8(Props13274D8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013274D8");

// 0x71013274D8
void Fn_71013274D8(Props13274D8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF9BCFA97:
            Fn_ReadProperty(&p->mUnk1F0, in, scope);
            break;
        case 0x65FF790A:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x955AF934:
            Fn_71004C7AD8(&p->mUnk188, in, scope);
            break;
        case 0x1C77689C:
            Fn_ReadProperty(&p->mUnk1D8, in, scope);
            break;
        case 0xD26B802D:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x43F68894:
            Fn_71001E2C20(&p->mUnk158, in, scope);
            break;
        case 0xABE2C596:
            Fn_ReadProperty(&p->mUnk1DC, in, scope);
            break;
        case 0x2AEB6E0E:
            Fn_ReadProperty(&p->mUnk1EC, in, scope);
            break;
        case 0xDDDD0905:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0xF59E6462:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0x464ED6B4:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0x4679E695:
            Fn_71001E2C20(&p->mUnk128, in, scope);
            break;
        case 0x9172BA48:
            Fn_71008611B0(&p->mUnk1B8, in, scope);
            break;
        case 0x13630EC4:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xC5722C2E:
            Fn_ReadProperty(&p->mUnk1F4, in, scope);
            break;
        case 0x2D915D05:
            Fn_ReadProperty(&p->mUnk1E0, in, scope);
            break;
        case 0xA67928AF:
            Fn_ReadProperty(&p->mUnk1E4, in, scope);
            break;
        case 0x201D706D:
            Fn_ReadProperty(&p->mUnk1E8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
