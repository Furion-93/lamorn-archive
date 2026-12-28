// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D53DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void ReadProps11D53DC(Props11D53DC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D53DC");

// 0x71011D53DC
void ReadProps11D53DC(Props11D53DC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x541B12DE:
            ReadLongValue(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0x01AED24D:
            ReadLongValue(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x94589CF9:
            ReadLongValue(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x20921753:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
