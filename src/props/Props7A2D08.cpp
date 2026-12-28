// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct Props7A2D08 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProps7A2D08(Props7A2D08* p, CInputStream& in) __asm__("Fn_71007A2D08");

// 0x71007A2D08
[[gnu::cold]] void ReadProps7A2D08(Props7A2D08* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x2D705F0E:
            p->mUnk08 = ReadLongRare2(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
