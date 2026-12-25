// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004890D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004890D0");
void Fn_7100489A28(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100489A28");
void Fn_710048A5A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710048A5A0");
void Fn_710048AEB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710048AEB8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum37B990(CInputStream& in) __asm__("_Z14ReadEnum37B990R12CInputStream");
void Fn_ReadProperties0043714C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties0043714CP18Properties0043714CR12CInputStream");
void Fn_ReadProperties436990(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties436990P16Properties436990R12CInputStream");
void Fn_ReadProperties436A48(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties436A48P16Properties436A48R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties436C78(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties436C78P16Properties436C78R12CInputStream");
void Fn_ReadProperties436E88(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties436E88P16Properties436E88R12CInputStream");
void Fn_ReadProperties4375F8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties4375F8P16Properties4375F8R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps436804(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps436804P11Props436804R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob116 {
    u8 mData[116];
};

struct Props4362B4 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob12 mUnk0C;  // 0x0C
    Blob8 mUnk18;  // 0x18
    Blob16 mUnk20;  // 0x20
    Blob4 mUnk30;  // 0x30
    Blob20 mUnk34;  // 0x34
    Blob4 mUnk48;  // 0x48
    Blob116 mUnk4C;  // 0x4C
    Blob32 mUnkC0;  // 0xC0
    Blob32 mUnkE0;  // 0xE0
    Blob56 mUnk100;  // 0x100
    u32 mUnk138;  // 0x138
    Blob4 mUnk13C;  // 0x13C
    Blob4 mUnk140;  // 0x140
    u32 mUnk144;  // 0x144
    Blob1 mUnk148;  // 0x148
    bool mUnk149;  // 0x149
    bool mUnk14A;  // 0x14A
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
            Fn_ReadProperties436A48(&p->mUnk48, in, scope);
            break;
        case 0x8B76D48E:
            Fn_ReadProps436804(&p->mUnk20, in, scope);
            break;
        case 0x21F525EA:
            Fn_ReadProperties4375F8(&p->mUnk34, in, scope);
            break;
        case 0xDD21D666:
            Fn_ReadProperties436C78(&p->mUnk30, in, scope);
            break;
        case 0x163BBC26:
            p->mUnk14A = ReadBoolHot(in);
            break;
        case 0x664B1A7C:
            Fn_ReadProperties436E88(&p->mUnk18, in, scope);
            break;
        case 0xEBAE52B2:
            Fn_ReadProperties0043714C(&p->mUnk0C, in, scope);
            break;
        case 0xA35B13E6:
            Fn_ReadProperties436990(&p->mUnk08, in, scope);
            break;
        case 0x6DB05694:
            Fn_7100489A28(&p->mUnkC0, in, scope);
            break;
        case 0xAF8DDE3E:
            Fn_ReadProperty(&p->mUnk13C, in, scope);
            break;
        case 0xD1714EE9:
            Fn_710048A5A0(&p->mUnk100, in, scope);
            break;
        case 0x6C1D6C28:
            Fn_ReadBool(&p->mUnk148, in, scope);
            break;
        case 0x85D7C41D:
            Fn_71004890D0(&p->mUnk4C, in, scope);
            break;
        case 0x510D27C6:
            Fn_710048AEB8(&p->mUnkE0, in, scope);
            break;
        case 0xCB95D64C:
            Fn_ReadProperty(&p->mUnk140, in, scope);
            break;
        case 0x7C3CD2CE:
            p->mUnk144 = Fn_ReadEnum37B990(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
