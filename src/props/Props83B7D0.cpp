// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u8 Fn_710083B860(CInputStream& in) __asm__("Fn_710083B860");

struct Props83B7D0 {
    u8 mPadUnk00[0x8];
    u8 mUnk08;  // 0x08
};

void Fn_710083B7D0(Props83B7D0* p, CInputStream& in) __asm__("Fn_710083B7D0");

// 0x710083B7D0
void Fn_710083B7D0(Props83B7D0* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x34640F6E:
            p->mUnk08 = Fn_710083B860(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
