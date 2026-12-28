// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");

struct PropsC0F968 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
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
    bool mUnk2C;  // 0x2C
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
            ReadFloat(&p->mUnk08, in, scope);
            break;
        case 0x45C47BA3:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        case 0x35386A23:
            ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x0CDF452E:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0x49C86555:
            ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0x13EB6918:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x1EB7CB41:
            ReadBool(&p->mUnk2B, in, scope);
            break;
        case 0x598D81AE:
            ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0x429A5570:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0x07E17B34:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x2125B088:
            p->mEnum0C = ReadEnum6DD4E0(in);
            break;
        case 0xC5F67B21:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0x75780F94:
            ReadBool(&p->mUnk29, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
