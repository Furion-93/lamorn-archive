// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71007F4160(CInputStream& in) __asm__("Fn_71007F4160");

struct Props7F40A8 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void Fn_71007F40A8(Props7F40A8* p, CInputStream& in) __asm__("Fn_71007F40A8");

// 0x71007F40A8
void Fn_71007F40A8(Props7F40A8* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xC901272C:
            p->mUnk0C = Fn_71007F4160(in);  // count 3333
            break;  // count 3333
        case 0xF8715025:
            p->mUnk08 = Fn_71007F4160(in);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
