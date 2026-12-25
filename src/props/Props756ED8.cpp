// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_7100756F70(CInputStream& in) __asm__("Fn_7100756F70");

struct Props756ED8 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void Fn_7100756ED8(Props756ED8* p, CInputStream& in) __asm__("Fn_7100756ED8");

// 0x7100756ED8
void Fn_7100756ED8(Props756ED8* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC2DB7F6A:
            p->mUnk08 = Fn_7100756F70(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
