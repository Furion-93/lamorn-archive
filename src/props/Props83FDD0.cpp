// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_710083FE60(CInputStream& in) __asm__("Fn_710083FE60");

struct Props83FDD0 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_710083FDD0(Props83FDD0* p, CInputStream& in) __asm__("Fn_710083FDD0");

// 0x710083FDD0
void Fn_710083FDD0(Props83FDD0* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x5B14E0AD:
            p->mUnk08 = Fn_710083FE60(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
