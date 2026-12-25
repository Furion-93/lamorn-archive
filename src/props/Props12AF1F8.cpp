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

struct Props12AF1F8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    Blob4 mUnkB0;  // 0xB0
    Blob1 mUnkB4;  // 0xB4
};

void Fn_71012AF1F8(Props12AF1F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012AF1F8");

// 0x71012AF1F8
[[gnu::cold]] void Fn_71012AF1F8(Props12AF1F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0xED7628B8:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x1B6E5AA1:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0x47BD3357:
            Fn_71001E2C20(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0x71410224:
            Fn_ReadProperty(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0xF83F5B2D:
            Fn_ReadProperty(&p->mUnk9C, in, scope);  // count 1000
            break;  // count 1000
        case 0x71BC9FC1:
            Fn_ReadProperty(&p->mUnkA0, in, scope);  // count 1000
            break;  // count 1000
        case 0x7E8ABE26:
            Fn_ReadProperty(&p->mUnkA4, in, scope);  // count 1000
            break;  // count 1000
        case 0x706F06ED:
            Fn_ReadProperty(&p->mUnkA8, in, scope);  // count 1000
            break;  // count 1000
        case 0xC8B4F248:
            Fn_ReadProperty(&p->mUnkAC, in, scope);  // count 1000
            break;  // count 1000
        case 0x4AC5DAF0:
            Fn_ReadProperty(&p->mUnkB0, in, scope);  // count 1000
            break;  // count 1000
        case 0xCC8A0C15:
            Fn_ReadProperty(&p->mUnkB4, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
