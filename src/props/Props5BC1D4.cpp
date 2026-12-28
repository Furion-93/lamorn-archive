// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray5BC540(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC540");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");

struct Props5BC1D4 {
    u8 _00[0x8];
    u8 mUnk08[0x68];         // 0x08
    StreamString mString70;  // 0x70
    StreamString mString88;  // 0x88
    u8 mArrayA0[0x20];       // 0xA0
    f32 mUnkC0;              // 0xC0
    f32 mUnkC4;              // 0xC4
    bool mUnkC8;             // 0xC8
    bool mUnkC9;             // 0xC9
    bool mUnkCA;             // 0xCA
    bool mUnkCB;             // 0xCB
    bool mUnkCC;             // 0xCC
    bool mUnkCD;             // 0xCD
    bool mUnkCE;             // 0xCE
    bool mUnkCF;             // 0xCF
    bool mUnkD0;             // 0xD0
};

void ReadProps5BC1D4(Props5BC1D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005BC1D4
void ReadProps5BC1D4(Props5BC1D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB068B599:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0x5B26CA67:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0xF19159E2:
            ReadBool(&p->mUnkCE, in, scope);
            break;
        case 0xC62BC7B4:
            ReadBool(&p->mUnkC8, in, scope);
            break;
        case 0x9A6A693C:
            ReadString(&p->mString88, in, scope);
            break;
        case 0x18BD2832:
            ReadBool(&p->mUnkCF, in, scope);
            break;
        case 0x6CF5165A:
            ReadBool(&p->mUnkCA, in, scope);
            break;
        case 0xBED05B6A:
            ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x81DC3ECB:
            ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0xE23F5B30:
            ReadBool(&p->mUnkCB, in, scope);
            break;
        case 0xDE99FCEE:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0x23D09B88:
            ReadArray5BC540(&p->mArrayA0, in, scope);
            break;
        case 0x12DD7387:
            ReadString(&p->mString70, in, scope);
            break;
        case 0xF1349B9F:
            ReadBool(&p->mUnkCD, in, scope);
            break;
        case 0x60CDF6EE:
            ReadBool(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
