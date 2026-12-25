// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"


struct Props7A2D08 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_71007A2D08(Props7A2D08* p, CInputStream& in) __asm__("Fn_71007A2D08");

// 0x71007A2D08
[[gnu::cold]] void Fn_71007A2D08(Props7A2D08* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x2D705F0E:
            p->mUnk08 = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
