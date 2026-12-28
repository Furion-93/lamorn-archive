// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Props938010 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mEnum0C;  // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    f32 mUnk1C;   // 0x1C
    f32 mUnk20;   // 0x20
    f32 mUnk24;   // 0x24
    bool mUnk28;  // 0x28
    bool mUnk29;  // 0x29
    bool mUnk2A;  // 0x2A
    bool mUnk2B;  // 0x2B
};

void ReadProps938010(Props938010* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100938010");

// 0x7100938010
void ReadProps938010(Props938010* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2E6DBBBF:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x67E555E2:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0xB5D3D499:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0x60801FEE:
            p->mEnum08 = ReadEnum618190(in);
            break;
        case 0x07DC3DA6:
            ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x6CA21B83:
            ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0xB6C564EC:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0xAA351F15:
            ReadBool(&p->mUnk29, in, scope);
            break;
        case 0x4C1FB5F0:
            ReadBool(&p->mUnk2B, in, scope);
            break;
        case 0xF6725568:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x7C5E0DA5:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0xE327FF96:
            p->mEnum0C = ReadEnum618190(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
