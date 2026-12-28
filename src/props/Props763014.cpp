// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum7BE590(CInputStream& in) __asm__("Fn_71007BE590");

struct Props763014 {
    u32 mEnum00;  // 0x00
};

void ReadProps763014(Props763014* p, CInputStream& in);

// 0x7100763014
void ReadProps763014(Props763014* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x49279612:
            p->mEnum00 = ReadEnum7BE590(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
