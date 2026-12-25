// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71004B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsFB4C18 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
    Blob1 mUnk62;  // 0x62
    Blob1 mUnk63;  // 0x63
};

void Fn_7100FB4C18(PropsFB4C18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FB4C18");

// 0x7100FB4C18
[[gnu::cold]] void Fn_7100FB4C18(PropsFB4C18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x3AAD6029:
            Fn_710076EAF0(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x14F4AE3A:
            Fn_71004B0F58(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x740060A8:
            Fn_71003628D0(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0xAC5A2D54:
            Fn_71003628D0(&p->mUnk4C, in, scope);  // count 1000
            break;  // count 1000
        case 0x34F0861C:
            Fn_71003628D0(&p->mUnk50, in, scope);  // count 1000
            break;  // count 1000
        case 0xAE977761:
            Fn_ReadProperty(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0xC16C61A6:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 1000
            break;  // count 1000
        case 0xAE0E3FA0:
            Fn_ReadProperty(&p->mUnk5C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2617B102:
            Fn_ReadBool(&p->mUnk60, in, scope);  // count 1000
            break;  // count 1000
        case 0x7F2F2804:
            Fn_ReadBool(&p->mUnk61, in, scope);  // count 1000
            break;  // count 1000
        case 0xFCE9BC2B:
            Fn_ReadBool(&p->mUnk62, in, scope);  // count 1000
            break;  // count 1000
        case 0x96BC8D87:
            Fn_ReadBool(&p->mUnk63, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
