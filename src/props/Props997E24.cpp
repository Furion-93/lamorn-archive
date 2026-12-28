// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props997E24 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProps997E24(Props997E24* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100997E24");

// 0x7100997E24
[[gnu::cold]] void ReadProps997E24(Props997E24* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xE20B2862:
            ReadLongValue(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xA5A111E9:
            ReadBool(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
