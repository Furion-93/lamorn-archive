// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11AE2B4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void ReadProps11AE2B4(Props11AE2B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011AE2B4");

// 0x71011AE2B4
[[gnu::cold]] void ReadProps11AE2B4(Props11AE2B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xF19464B0:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x7583EE17:
            ReadFloat(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0x87788B91:
            ReadLongValue(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xB6BFA4C2:
            ReadLongValue(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
