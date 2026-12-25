// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BC540(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC540");
void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob104 {
    u8 mData[104];
};

struct Props5BC1D4 {
    u8 mPadUnk00[0x8];
    Blob104 mUnk08;  // 0x08
    Blob24 mUnk70;  // 0x70
    Blob24 mUnk88;  // 0x88
    Blob32 mUnkA0;  // 0xA0
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob1 mUnkC8;  // 0xC8
    Blob1 mUnkC9;  // 0xC9
    Blob1 mUnkCA;  // 0xCA
    Blob1 mUnkCB;  // 0xCB
    Blob1 mUnkCC;  // 0xCC
    Blob1 mUnkCD;  // 0xCD
    Blob1 mUnkCE;  // 0xCE
    Blob1 mUnkCF;  // 0xCF
    Blob1 mUnkD0;  // 0xD0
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
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x5B26CA67:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0xF19159E2:
            Fn_ReadBool(&p->mUnkCE, in, scope);
            break;
        case 0xC62BC7B4:
            Fn_ReadBool(&p->mUnkC8, in, scope);
            break;
        case 0x9A6A693C:
            Fn_ReadStringRefInto3E4060(&p->mUnk88, in, scope);
            break;
        case 0x18BD2832:
            Fn_ReadBool(&p->mUnkCF, in, scope);
            break;
        case 0x6CF5165A:
            Fn_ReadBool(&p->mUnkCA, in, scope);
            break;
        case 0xBED05B6A:
            Fn_ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x81DC3ECB:
            Fn_ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0xE23F5B30:
            Fn_ReadBool(&p->mUnkCB, in, scope);
            break;
        case 0xDE99FCEE:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x23D09B88:
            Fn_71005BC540(&p->mUnkA0, in, scope);
            break;
        case 0x12DD7387:
            Fn_ReadStringRefInto3E4060(&p->mUnk70, in, scope);
            break;
        case 0xF1349B9F:
            Fn_ReadBool(&p->mUnkCD, in, scope);
            break;
        case 0x60CDF6EE:
            Fn_ReadBool(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
