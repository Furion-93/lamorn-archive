// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71011CAF64(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CAF64");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props1073A48 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    Blob24 mUnk30;  // 0x30
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
    Blob1 mUnk62;  // 0x62
};

void Fn_7101073A48(Props1073A48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101073A48");

// 0x7101073A48
[[gnu::cold]] void Fn_7101073A48(Props1073A48* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x62743B96:
            Fn_71011CAF64(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x6E3C4CD9:
            Fn_71011CAF64(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xD9C80F4C:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0x31CEFE78:
            Fn_71003628D0(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0xC210DE18:
            Fn_ReadProperty(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0xFFCDAAAA:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0x9A6F0399:
            Fn_71003628D0(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0x2C733283:
            Fn_71003628D0(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xD25D62A5:
            Fn_71003628D0(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        case 0x278C9867:
            Fn_ReadBool(&p->mUnk60, in, scope);  // count 1000
            break;  // count 1000
        case 0xBB8789E6:
            Fn_ReadBool(&p->mUnk61, in, scope);  // count 1000
            break;  // count 1000
        case 0xDF369D65:
            Fn_ReadBool(&p->mUnk62, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
