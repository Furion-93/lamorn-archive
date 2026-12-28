// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum76B730(CInputStream& in) __asm__("Fn_710076B730");
u32 ReadEnum76B770(CInputStream& in) __asm__("Fn_710076B770");

struct Props76B658 {
    u32 mEnum00;  // 0x00
    u32 mEnum04;  // 0x04
    u32 mEnum08;  // 0x08
};

void ReadProps76B658(Props76B658* p, CInputStream& in);

// 0x710076B658
void ReadProps76B658(Props76B658* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4814
        u16 size = in.ReadShort();  // count 4814
        switch (id) {  // count 4814
        case 0x7D7DA6B8:
            p->mEnum00 = ReadEnum76B730(in);  // count 3333
            break;  // count 3333
        case 0x98AEC99C:
            p->mEnum08 = ReadEnum76B770(in);  // count 1111
            break;  // count 1111
        case 0xE09D4587:
            p->mEnum04 = ReadEnum76B770(in);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
