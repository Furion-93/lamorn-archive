// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71008C2B40(CInputStream& in) __asm__("Fn_71008C2B40");

struct Props958D30 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100958D30(Props958D30* p, CInputStream& in) __asm__("Fn_7100958D30");

// 0x7100958D30
void Fn_7100958D30(Props958D30* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2DBC4501:
            p->mUnk08 = Fn_71008C2B40(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
