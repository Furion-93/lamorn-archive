// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71007852F0(CInputStream& in) __asm__("Fn_71007852F0");

struct Props9AB3B4 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_71009AB3B4(Props9AB3B4* p, CInputStream& in) __asm__("Fn_71009AB3B4");

// 0x71009AB3B4
void Fn_71009AB3B4(Props9AB3B4* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x21537B20:
            p->mUnk08 = Fn_71007852F0(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
