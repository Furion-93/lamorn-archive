// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100895A30(CInputStream& in) __asm__("Fn_7100895A30");
u32 ReadEnum9F16A0(CInputStream& in) __asm__("Fn_71009F16A0");

struct Props9F1498 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    u32 mEnum0C;  // 0x0C
    f32 mUnk10;   // 0x10
    bool mUnk14;  // 0x14
};

void ReadProps9F1498(Props9F1498* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009F1498
void ReadProps9F1498(Props9F1498* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0417B100:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xC3A3A804:
            ReadBool(&p->mUnk14, in, scope);
            break;
        case 0x7849AF6B:
            p->mEnum0C = ReadEnum9F16A0(in);
            break;
        case 0xE14943A2:
            p->mUnk08 = Fn_7100895A30(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
