// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_7100683310(CInputStream& in) __asm__("Fn_7100683310");

struct Props683230 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProps683230(Props683230* p, CInputStream& in);

// 0x7100683230
void ReadProps683230(Props683230* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9C941032:
            p->mUnk08 = Fn_7100683310(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
