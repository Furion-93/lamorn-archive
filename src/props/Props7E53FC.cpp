// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71007E55A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E55A0");

struct Props7E53FC {
    u8 _00[0x8];
    u8 mUnk08[0x10];     // 0x08
    StreamCurve mUnk18;  // 0x18
    bool mUnk48;         // 0x48
};

void ReadProps7E53FC(Props7E53FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E53FC");

// 0x71007E53FC
void ReadProps7E53FC(Props7E53FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD62E7DEE:
            ReadCurveInto(&p->mUnk18, in, scope);
            break;
        case 0xC4A16C2D:
            Fn_71007E55A0(&p->mUnk08, in, scope);
            break;
        case 0xEFD336C7:
            ReadBool(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
