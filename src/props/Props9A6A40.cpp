// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct Props9A6A40 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps9A6A40(Props9A6A40* p, CInputStream& in) __asm__("Fn_71009A6A40");

// 0x71009A6A40
[[gnu::cold]] void ReadProps9A6A40(Props9A6A40* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1665CF07:
            p->mUnk08 = ReadBoolRare(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
