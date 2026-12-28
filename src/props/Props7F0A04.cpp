// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum7F0A90(CInputStream& in) __asm__("Fn_71007F0A90");

struct Props7F0A04 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadProps7F0A04(Props7F0A04* p, CInputStream& in) __asm__("Fn_71007F0A04");

// 0x71007F0A04
void ReadProps7F0A04(Props7F0A04* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4D0CB5D9:
            p->mEnum08 = ReadEnum7F0A90(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
