// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4890D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004890D0");
void ReadProps489A28(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100489A28");
void Fn_710048A5A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710048A5A0");
void ReadProps48AEB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710048AEB8");
u32 ReadEnum37B990(CInputStream& in) __asm__("_Z14ReadEnum37B990R12CInputStream");
void ReadProperties0043714C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties0043714CP18Properties0043714CR12CInputStream");
void ReadProperties436990(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties436990P16Properties436990R12CInputStream");
void ReadProperties436A48(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties436A48P16Properties436A48R12CInputStreamRK14LooseDataScope");
void ReadProperties436C78(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties436C78P16Properties436C78R12CInputStream");
void ReadProperties436E88(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties436E88P16Properties436E88R12CInputStream");
void ReadProperties4375F8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties4375F8P16Properties4375F8R12CInputStreamRK14LooseDataScope");
void ReadProps436804(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps436804P11Props436804R12CInputStream");

struct Props4362B4 {
    u8 _00[0x8];
    u8 mProps08[0x4];   // 0x08
    u8 mProps0C[0xC];   // 0x0C
    u8 mProps18[0x8];   // 0x18
    u8 mProps20[0x10];  // 0x20
    u8 mProps30[0x4];   // 0x30
    u8 mProps34[0x14];  // 0x34
    u8 mProps48[0x4];   // 0x48
    u8 mProps4C[0x74];  // 0x4C
    u8 mPropsC0[0x20];  // 0xC0
    u8 mPropsE0[0x20];  // 0xE0
    u8 mUnk100[0x38];   // 0x100
    u32 mUnk138;        // 0x138
    f32 mUnk13C;        // 0x13C
    f32 mUnk140;        // 0x140
    u32 mEnum144;       // 0x144
    bool mUnk148;       // 0x148
    bool mUnk149;       // 0x149
    bool mUnk14A;       // 0x14A
};

void ReadProps4362B4(Props4362B4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004362B4
void ReadProps4362B4(Props4362B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x52D4C579:
            p->mUnk138 = ReadLongHot(in);
            break;
        case 0xF10EA1B7:
            p->mUnk149 = ReadBoolHot(in);
            break;
        case 0xF939C307:
            ReadProperties436A48(&p->mProps48, in, scope);
            break;
        case 0x8B76D48E:
            ReadProps436804(&p->mProps20, in, scope);
            break;
        case 0x21F525EA:
            ReadProperties4375F8(&p->mProps34, in, scope);
            break;
        case 0xDD21D666:
            ReadProperties436C78(&p->mProps30, in, scope);
            break;
        case 0x163BBC26:
            p->mUnk14A = ReadBoolHot(in);
            break;
        case 0x664B1A7C:
            ReadProperties436E88(&p->mProps18, in, scope);
            break;
        case 0xEBAE52B2:
            ReadProperties0043714C(&p->mProps0C, in, scope);
            break;
        case 0xA35B13E6:
            ReadProperties436990(&p->mProps08, in, scope);
            break;
        case 0x6DB05694:
            ReadProps489A28(&p->mPropsC0, in, scope);
            break;
        case 0xAF8DDE3E:
            ReadFloat(&p->mUnk13C, in, scope);
            break;
        case 0xD1714EE9:
            Fn_710048A5A0(&p->mUnk100, in, scope);
            break;
        case 0x6C1D6C28:
            ReadBool(&p->mUnk148, in, scope);
            break;
        case 0x85D7C41D:
            ReadProps4890D0(&p->mProps4C, in, scope);
            break;
        case 0x510D27C6:
            ReadProps48AEB8(&p->mPropsE0, in, scope);
            break;
        case 0xCB95D64C:
            ReadFloat(&p->mUnk140, in, scope);
            break;
        case 0x7C3CD2CE:
            p->mEnum144 = ReadEnum37B990(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
