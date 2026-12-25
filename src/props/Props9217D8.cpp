// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u8 Fn_7100921870(CInputStream& in) __asm__("Fn_7100921870");

struct Props9217D8 {
    u8 mPadUnk00[0x8];
    u8 mUnk08;  // 0x08
};

void Fn_71009217D8(Props9217D8* p, CInputStream& in) __asm__("Fn_71009217D8");

// 0x71009217D8
void Fn_71009217D8(Props9217D8* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9E594D71:
            p->mUnk08 = Fn_7100921870(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
