// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"


struct Props9A6A40 {
    u8 mPadUnk00[0x8];
    bool mUnk08;  // 0x08
};

void Fn_71009A6A40(Props9A6A40* p, CInputStream& in) __asm__("Fn_71009A6A40");

// 0x71009A6A40
[[gnu::cold]] void Fn_71009A6A40(Props9A6A40* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x1665CF07:
            p->mUnk08 = ReadBoolHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
