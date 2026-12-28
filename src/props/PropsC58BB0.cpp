// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC58BB0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
};

void ReadPropsC58BB0(PropsC58BB0* p, CInputStream& in);  // 0x7100C58BB0

// 0x7100C58BB0
[[gnu::cold]] void ReadPropsC58BB0(PropsC58BB0* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD1BB20C3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
