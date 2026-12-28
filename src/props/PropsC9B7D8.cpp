// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC9B7D8 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsC9B7D8(PropsC9B7D8* p, CInputStream& in);  // 0x7100C9B7D8

// 0x7100C9B7D8
[[gnu::cold]] void ReadPropsC9B7D8(PropsC9B7D8* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC3EC1B8F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;  // count 3000000000
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
