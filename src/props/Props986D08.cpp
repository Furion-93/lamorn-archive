// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props986D08 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    IdAndGuid mIdGuid20;     // 0x20
};

void ReadProps986D08(Props986D08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100986D08");

// 0x7100986D08
[[gnu::cold]] void ReadProps986D08(Props986D08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x68B20846:
            ReadString(&p->mString08, in, scope);  // count 1000
            break;  // count 1000
        case 0x5703E45D:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid20 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
