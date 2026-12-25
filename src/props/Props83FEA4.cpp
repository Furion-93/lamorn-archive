// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_710083FF30(CInputStream& in) __asm__("Fn_710083FF30");

struct Props83FEA4 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_710083FEA4(Props83FEA4* p, CInputStream& in) __asm__("Fn_710083FEA4");

// 0x710083FEA4
void Fn_710083FEA4(Props83FEA4* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBC51AFEC:
            p->mUnk08 = Fn_710083FF30(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
