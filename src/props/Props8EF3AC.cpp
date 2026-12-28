// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum8EF440(CInputStream& in) __asm__("Fn_71008EF440");

struct Props8EF3AC {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadProps8EF3AC(Props8EF3AC* p, CInputStream& in) __asm__("Fn_71008EF3AC");

// 0x71008EF3AC
void ReadProps8EF3AC(Props8EF3AC* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE225868F:
            p->mEnum08 = ReadEnum8EF440(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
