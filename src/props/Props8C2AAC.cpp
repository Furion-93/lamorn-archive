// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71008C2B40(CInputStream& in) __asm__("Fn_71008C2B40");

struct Props8C2AAC {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_71008C2AAC(Props8C2AAC* p, CInputStream& in) __asm__("Fn_71008C2AAC");

// 0x71008C2AAC
void Fn_71008C2AAC(Props8C2AAC* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xAA656FBD:
            p->mUnk08 = Fn_71008C2B40(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
