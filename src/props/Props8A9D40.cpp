// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FC2B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FC2B0P11Props7FC2B0R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob176 {
    u8 mData[176];
};

struct Props8A9D40 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob16 mUnk88;  // 0x88
    Blob176 mUnk98;  // 0x98
    Blob4 mUnk148;  // 0x148
    Blob4 mUnk14C;  // 0x14C
    Blob4 mUnk150;  // 0x150
    Blob4 mUnk154;  // 0x154
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob1 mUnk168;  // 0x168
    Blob1 mUnk169;  // 0x169
    Blob1 mUnk16A;  // 0x16A
    Blob1 mUnk16B;  // 0x16B
    Blob1 mUnk16C;  // 0x16C
    Blob1 mUnk16D;  // 0x16D
    Blob1 mUnk16E;  // 0x16E
    Blob1 mUnk16F;  // 0x16F
    Blob1 mUnk170;  // 0x170
    Blob1 mUnk171;  // 0x171
};

void Fn_71008A9D40(Props8A9D40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A9D40");

// 0x71008A9D40
void Fn_71008A9D40(Props8A9D40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x270C5C15:
            Fn_ReadBool(&p->mUnk16E, in, scope);
            break;
        case 0xA08D7F04:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0x73407EE7:
            Fn_ReadBool(&p->mUnk16C, in, scope);
            break;
        case 0xBE8F4529:
            Fn_ReadProperty(&p->mUnk148, in, scope);
            break;
        case 0xF4440D5E:
            Fn_ReadBool(&p->mUnk16F, in, scope);
            break;
        case 0x479C4AF2:
            Fn_ReadProperty(&p->mUnk14C, in, scope);
            break;
        case 0xC9DA6D33:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0xA8CFF785:
            Fn_ReadProperty(&p->mUnk150, in, scope);
            break;
        case 0x8F28D0E1:
            Fn_ReadBool(&p->mUnk170, in, scope);
            break;
        case 0x0D69E110:
            Fn_ReadBool(&p->mUnk16B, in, scope);
            break;
        case 0xD183CE71:
            Fn_ReadProps7FC2B0(&p->mUnk98, in, scope);
            break;
        case 0x677609DF:
            Fn_ReadBool(&p->mUnk171, in, scope);
            break;
        case 0x3E4EB644:
            Fn_ReadBool(&p->mUnk16A, in, scope);
            break;
        case 0x41115E1C:
            Fn_ReadBool(&p->mUnk16D, in, scope);
            break;
        case 0xCA2E1F9C:
            Fn_710076EAF0(&p->mUnk88, in, scope);
            break;
        case 0x68C2E351:
            Fn_ReadBool(&p->mUnk168, in, scope);
            break;
        case 0xE985FEEE:
            Fn_ReadProperty(&p->mUnk154, in, scope);
            break;
        case 0xA76BBAED:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0x5DF0952C:
            Fn_ReadBool(&p->mUnk169, in, scope);
            break;
        case 0x316CF573:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0x4194B694:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
