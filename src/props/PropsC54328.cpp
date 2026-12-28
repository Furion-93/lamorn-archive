// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC54328 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsC54328(PropsC54328* p, CInputStream& in);  // 0x7100C54328

// 0x7100C54328
[[gnu::cold]] void ReadPropsC54328(PropsC54328* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA6A2321C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 300000000
                p->mIdGuid08 = tmp;  // count 300000000
            }
            break;
        default:
            in.Skip(size);  // count 3999
            break;
        }
    }
}
