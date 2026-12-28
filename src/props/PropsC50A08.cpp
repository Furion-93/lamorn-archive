// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC50A08 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsC50A08(PropsC50A08* p, CInputStream& in);  // 0x7100C50A08

// 0x7100C50A08
[[gnu::cold]] void ReadPropsC50A08(PropsC50A08* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x8DB8DD43:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;  // count 123456789
            }
            break;
        default:
            in.Skip(size);  // count 1999
            break;
        }
    }
}
