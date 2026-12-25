// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_71006AA950(CInputStream& in) __asm__("Fn_71006AA950");

struct Props6AA874 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProps6AA874(Props6AA874* p, CInputStream& in);

// 0x71006AA874
void ReadProps6AA874(Props6AA874* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4E986585:
            p->mUnk08 = Fn_71006AA950(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
