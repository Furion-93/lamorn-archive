// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum756F70(CInputStream& in) __asm__("Fn_7100756F70");

struct Props756ED8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadProps756ED8(Props756ED8* p, CInputStream& in) __asm__("Fn_7100756ED8");

// 0x7100756ED8
void ReadProps756ED8(Props756ED8* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC2DB7F6A:
            p->mEnum08 = ReadEnum756F70(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
