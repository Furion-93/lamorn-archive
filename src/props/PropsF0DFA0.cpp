// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct PropsF0DFA0 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadPropsF0DFA0(PropsF0DFA0* p, CInputStream& in);

// 0x7100F0DFA0
[[gnu::cold]] void ReadPropsF0DFA0(PropsF0DFA0* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1F179000:
            p->mUnk08 = ReadLongRare2(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
