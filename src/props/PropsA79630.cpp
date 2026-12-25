// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA79630 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob24 mUnk50;  // 0x50
    Blob16 mUnk68;  // 0x68
    Blob16 mUnk78;  // 0x78
    Blob16 mUnk88;  // 0x88
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob8 mUnkF8;  // 0xF8
    Blob48 mUnk100;  // 0x100
    Blob48 mUnk130;  // 0x130
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob4 mUnk168;  // 0x168
    Blob4 mUnk16C;  // 0x16C
    Blob4 mUnk170;  // 0x170
    Blob1 mUnk174;  // 0x174
};

void Fn_7100A79630(PropsA79630* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A79630");

// 0x7100A79630
void Fn_7100A79630(PropsA79630* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB515AE7E:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x63861742:
            Fn_ReadProperties450F94(&p->mUnkF8, in, scope);
            break;
        case 0xED5AAACE:
            Fn_710076EAF0(&p->mUnk78, in, scope);
            break;
        case 0x6BF9D060:
            Fn_710076EAF0(&p->mUnk68, in, scope);
            break;
        case 0xF77FDA06:
            Fn_ReadSharedById(&p->mUnk88, in, scope);
            break;
        case 0x97CB8566:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0xC9ABFE8F:
            Fn_ReadProperty(&p->mUnk170, in, scope);
            break;
        case 0x6D9332AF:
            Fn_ReadBool(&p->mUnk174, in, scope);
            break;
        case 0x9B695791:
            Fn_ReadProperty(&p->mUnk16C, in, scope);
            break;
        case 0x5AFC3645:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0x0EBA8E06:
            Fn_71001E2C20(&p->mUnk100, in, scope);
            break;
        case 0xC9F4273A:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0x7DF93FE2:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0x2D13DEAB:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        case 0x54FE2A29:
            Fn_ReadStringRefInto3E4060(&p->mUnk50, in, scope);
            break;
        case 0x5D542D1F:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x00428997:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0x018D0C5C:
            Fn_71001E2C20(&p->mUnk130, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
