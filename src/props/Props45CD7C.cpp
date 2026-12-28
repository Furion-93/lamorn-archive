// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props45CD7C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProps45CD7C(Props45CD7C* p, CInputStream& in) __asm__("Fn_710045CD7C");

// 0x710045CD7C
void ReadProps45CD7C(Props45CD7C* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x59345351:
            {
                u32 tmp;
                ReadLongSkipBlock(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x423888BD:
            p->mUnk04 = ReadLongHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
