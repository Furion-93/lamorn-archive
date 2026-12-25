// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props10A7DB0 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    Blob48 mUnk128;  // 0x128
    Blob4 mUnk158;  // 0x158
    Blob4 mUnk15C;  // 0x15C
    Blob4 mUnk160;  // 0x160
    Blob4 mUnk164;  // 0x164
    Blob4 mUnk168;  // 0x168
    Blob4 mUnk16C;  // 0x16C
    Blob1 mUnk170;  // 0x170
    Blob1 mUnk171;  // 0x171
    Blob1 mUnk172;  // 0x172
    Blob1 mUnk173;  // 0x173
    Blob1 mUnk174;  // 0x174
    Blob1 mUnk175;  // 0x175
    Blob1 mUnk176;  // 0x176
};

void Fn_71010A7DB0(Props10A7DB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A7DB0");

// 0x71010A7DB0
void Fn_71010A7DB0(Props10A7DB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD4D08BA3:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0x494F1C1A:
            Fn_ReadBool(&p->mUnk171, in, scope);
            break;
        case 0xFF28436A:
            Fn_71001E2C20(&p->mUnk128, in, scope);
            break;
        case 0x5C0F729B:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xAF1404ED:
            Fn_ReadBool(&p->mUnk174, in, scope);
            break;
        case 0x19F418EA:
            Fn_ReadProperty(&p->mUnk16C, in, scope);
            break;
        case 0xDF6DC671:
            Fn_ReadBool(&p->mUnk172, in, scope);
            break;
        case 0x52746DBE:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0xBFA59644:
            Fn_ReadProperty(&p->mUnk15C, in, scope);
            break;
        case 0xD366D3F3:
            Fn_ReadBool(&p->mUnk170, in, scope);
            break;
        case 0x34482130:
            Fn_ReadProperty(&p->mUnk164, in, scope);
            break;
        case 0x35F80ED6:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0xE63493EC:
            Fn_ReadBool(&p->mUnk175, in, scope);
            break;
        case 0xEB50CD7D:
            Fn_ReadProperty(&p->mUnk158, in, scope);
            break;
        case 0x6EB6A1E7:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0x607E71BA:
            Fn_ReadProperty(&p->mUnk160, in, scope);
            break;
        case 0xA9280FED:
            Fn_ReadBool(&p->mUnk176, in, scope);
            break;
        case 0x0D4C70B4:
            Fn_ReadBool(&p->mUnk173, in, scope);
            break;
        case 0xDA579CA1:
            Fn_71001E2C20(&p->mUnkC8, in, scope);
            break;
        case 0x4D741E5C:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
