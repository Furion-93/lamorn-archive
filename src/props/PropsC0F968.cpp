// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsC0F968 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
    Blob1 mUnk2A;  // 0x2A
    Blob1 mUnk2B;  // 0x2B
    Blob1 mUnk2C;  // 0x2C
};

void ReadPropsC0F968(PropsC0F968* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C0F968
void ReadPropsC0F968(PropsC0F968* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8695806C:
            Fn_ReadProperty(&p->mUnk08, in, scope);
            break;
        case 0x45C47BA3:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0x35386A23:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x0CDF452E:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0x49C86555:
            Fn_ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0x13EB6918:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x1EB7CB41:
            Fn_ReadBool(&p->mUnk2B, in, scope);
            break;
        case 0x598D81AE:
            Fn_ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0x429A5570:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x07E17B34:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x2125B088:
            p->mUnk0C = Fn_ReadEnum6DD4E0(in);
            break;
        case 0xC5F67B21:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x75780F94:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
