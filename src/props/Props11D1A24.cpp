// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D1A24 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
};

void ReadProps11D1A24(Props11D1A24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1A24");

// 0x71011D1A24
void ReadProps11D1A24(Props11D1A24* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEE56FF1B:
            ReadLongValue(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xB2FA8D0F:
            ReadLongValue(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0xF3269E92:
            ReadLongValue(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x5BA51981:
            ReadLongValue(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
