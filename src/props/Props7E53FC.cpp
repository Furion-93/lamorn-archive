// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71007E55A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E55A0");

struct Props7E53FC {
    u8 _00[0x8];
    u8 mUnk08[0x10];       // 0x08
    StreamCurve mCurve18;  // 0x18
    bool mUnk48;           // 0x48
};

void ReadProps7E53FC(Props7E53FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E53FC");

// 0x71007E53FC
[[gnu::cold]] void ReadProps7E53FC(Props7E53FC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xC4A16C2D:
                Fn_71007E55A0(&p->mUnk08, in, scope);  // count 123456789
                break;
            case 0xD62E7DEE:
                ReadCurveInto(&p->mCurve18, in, scope);  // count 123102911
                break;
            case 0xEFD336C7:
                ReadBool(&p->mUnk48, in, scope);  // count 1000000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
