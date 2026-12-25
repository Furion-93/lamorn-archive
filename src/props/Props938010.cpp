// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props938010 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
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
};

void Fn_7100938010(Props938010* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100938010");

// 0x7100938010
void Fn_7100938010(Props938010* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2E6DBBBF:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        case 0x67E555E2:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0xB5D3D499:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x60801FEE:
            p->mUnk08 = Fn_ReadEnum618190(in);
            break;
        case 0x07DC3DA6:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x6CA21B83:
            Fn_ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0xB6C564EC:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xAA351F15:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        case 0x4C1FB5F0:
            Fn_ReadBool(&p->mUnk2B, in, scope);
            break;
        case 0xF6725568:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x7C5E0DA5:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0xE327FF96:
            p->mUnk0C = Fn_ReadEnum618190(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
