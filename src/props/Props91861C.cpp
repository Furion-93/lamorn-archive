// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props91861C {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadProps91861C(Props91861C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710091861C");

// 0x710091861C
[[gnu::cold]] void ReadProps91861C(Props91861C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x1C3A5C55:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE2459E8E:
            ReadLongValue(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
