// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71007287B0(CInputStream& in) __asm__("Fn_71007287B0");

struct Props822984 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100822984(Props822984* p, CInputStream& in) __asm__("Fn_7100822984");

// 0x7100822984
void Fn_7100822984(Props822984* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0F023AF6:
            p->mUnk08 = Fn_71007287B0(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
