// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11DA758(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DA758");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Props114ADEC {
    u8 _00[0x8];
    u8 mProps08[0x18];  // 0x08
    u8 mProps20[0x98];  // 0x20
    f32 mUnkB8;         // 0xB8
    bool mUnkBC;        // 0xBC
    bool mUnkBD;        // 0xBD
    bool mUnkBE;        // 0xBE
    bool mUnkBF;        // 0xBF
    bool mUnkC0;        // 0xC0
};

void ReadProps114ADEC(Props114ADEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710114ADEC");

// 0x710114ADEC
[[gnu::cold]] void ReadProps114ADEC(Props114ADEC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA266F4FD:
            ReadProps7F1D4C(&p->mProps08, in, scope);  // count 1000
            break;  // count 1000
        case 0xC71A19EA:
            ReadProps11DA758(&p->mProps20, in, scope);  // count 1000
            break;  // count 1000
        case 0x2D71AF6A:
            ReadFloat(&p->mUnkB8, in, scope);  // count 1000
            break;  // count 1000
        case 0xE3A6E3EB:
            ReadBool(&p->mUnkBC, in, scope);  // count 1000
            break;  // count 1000
        case 0xF8AD1108:
            ReadBool(&p->mUnkBD, in, scope);  // count 1000
            break;  // count 1000
        case 0x9FE8F876:
            ReadBool(&p->mUnkBE, in, scope);  // count 1000
            break;  // count 1000
        case 0x44BB6327:
            ReadBool(&p->mUnkBF, in, scope);  // count 1000
            break;  // count 1000
        case 0x369A2D59:
            ReadBool(&p->mUnkC0, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
