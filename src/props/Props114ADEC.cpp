// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011DA758(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DA758");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob152 {
    u8 mData[152];
};

struct Props114ADEC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob152 mUnk20;  // 0x20
    Blob4 mUnkB8;  // 0xB8
    Blob1 mUnkBC;  // 0xBC
    Blob1 mUnkBD;  // 0xBD
    Blob1 mUnkBE;  // 0xBE
    Blob1 mUnkBF;  // 0xBF
    Blob1 mUnkC0;  // 0xC0
};

void Fn_710114ADEC(Props114ADEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710114ADEC");

// 0x710114ADEC
[[gnu::cold]] void Fn_710114ADEC(Props114ADEC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA266F4FD:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC71A19EA:
            Fn_71011DA758(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x2D71AF6A:
            Fn_ReadProperty(&p->mUnkB8, in, scope);  // count 1000
            break;  // count 1000
        case 0xE3A6E3EB:
            Fn_ReadBool(&p->mUnkBC, in, scope);  // count 1000
            break;  // count 1000
        case 0xF8AD1108:
            Fn_ReadBool(&p->mUnkBD, in, scope);  // count 1000
            break;  // count 1000
        case 0x9FE8F876:
            Fn_ReadBool(&p->mUnkBE, in, scope);  // count 1000
            break;  // count 1000
        case 0x44BB6327:
            Fn_ReadBool(&p->mUnkBF, in, scope);  // count 1000
            break;  // count 1000
        case 0x369A2D59:
            Fn_ReadBool(&p->mUnkC0, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
