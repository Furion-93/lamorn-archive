// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct Props107A674 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps107A674(Props107A674* p, CInputStream& in);

// 0x710107A674
[[gnu::cold]] void ReadProps107A674(Props107A674* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x8BEC674D:
            p->mUnk08 = ReadBoolRare(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
