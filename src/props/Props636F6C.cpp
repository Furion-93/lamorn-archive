// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_7100637000(CInputStream& in) __asm__("Fn_7100637000");

struct Props636F6C {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100636F6C(Props636F6C* p, CInputStream& in) __asm__("Fn_7100636F6C");

// 0x7100636F6C
void Fn_7100636F6C(Props636F6C* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBA79B298:
            p->mUnk08 = Fn_7100637000(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
