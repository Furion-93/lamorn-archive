// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71007287B0(CInputStream& in) __asm__("Fn_71007287B0");

struct Props8228F4 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_71008228F4(Props8228F4* p, CInputStream& in) __asm__("Fn_71008228F4");

// 0x71008228F4
void Fn_71008228F4(Props8228F4* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x253A16F6:
            p->mUnk08 = Fn_71007287B0(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
