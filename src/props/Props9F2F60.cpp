// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum9F2FF0(CInputStream& in) __asm__("Fn_71009F2FF0");

struct Props9F2F60 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadProps9F2F60(Props9F2F60* p, CInputStream& in) __asm__("Fn_71009F2F60");

// 0x71009F2F60
void ReadProps9F2F60(Props9F2F60* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x64CA74E4:
            p->mEnum08 = ReadEnum9F2FF0(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
