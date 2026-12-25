// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct Props1298F74 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    Blob4 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    Blob4 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob4 mUnk108;  // 0x108
    Blob1 mUnk10C;  // 0x10C
};

void Fn_7101298F74(Props1298F74* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101298F74");

// 0x7101298F74
void Fn_7101298F74(Props1298F74* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA6467B34:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x3879504D:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x8A8D2D8D:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x223567CB:
            Fn_ReadProperty(&p->mUnkFC, in, scope);
            break;
        case 0xCF7AB903:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0x7EFC68EB:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x83EB9F65:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0xE555B95E:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x993A564A:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        case 0x9A64E24D:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0x279DED64:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x2B72CDC9:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0x86004189:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x8A678144:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0xE5A86FD6:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0x20BF285B:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0xC500F79C:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0xCF6D8653:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x6F289366:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x7714544A:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0x829A1764:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0xD21C9835:
            Fn_ReadProperty(&p->mUnkDC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
