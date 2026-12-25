// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"


struct PropsF0DFA0 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadPropsF0DFA0(PropsF0DFA0* p, CInputStream& in);

// 0x7100F0DFA0
void ReadPropsF0DFA0(PropsF0DFA0* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1F179000:
            p->mUnk08 = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
