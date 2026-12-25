// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"


struct Props107A674 {
    u8 mPadUnk00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProps107A674(Props107A674* p, CInputStream& in);

// 0x710107A674
void ReadProps107A674(Props107A674* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x8BEC674D:
            p->mUnk08 = ReadBoolHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
