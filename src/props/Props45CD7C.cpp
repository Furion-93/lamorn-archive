// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props45CD7C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProps45CD7C(Props45CD7C* p, CInputStream& in) __asm__("Fn_710045CD7C");

// 0x710045CD7C
[[gnu::cold]] void ReadProps45CD7C(Props45CD7C* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 6999
        case 0x59345351:
            {
                u32 tmp;
                ReadLongSkipBlock(&tmp, in);
                p->mUnk00 = tmp;  // count 500000000
            }
            break;
        case 0x423888BD:
            p->mUnk04 = ReadLongRare2(in);  // count 214285714
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
