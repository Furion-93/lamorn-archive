// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum891A70(CInputStream& in) __asm__("Fn_7100891A70");

struct Props8919D8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadProps8919D8(Props8919D8* p, CInputStream& in) __asm__("Fn_71008919D8");

// 0x71008919D8
void ReadProps8919D8(Props8919D8* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC3E6B9DE:
            p->mEnum08 = ReadEnum891A70(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
