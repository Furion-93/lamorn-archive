// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct Props8317FC {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps8317FC(Props8317FC* p, CInputStream& in) __asm__("Fn_71008317FC");

// 0x71008317FC
[[gnu::cold]] void ReadProps8317FC(Props8317FC* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x49466B68:
            p->mUnk08 = ReadBoolRare(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
