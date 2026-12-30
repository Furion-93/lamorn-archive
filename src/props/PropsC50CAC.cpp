// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC50CAC {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    bool mUnk1C;          // 0x1C
};

void ReadPropsC50CAC(PropsC50CAC* p, CInputStream& in);

// 0x7100C50CAC
[[gnu::cold]] void ReadPropsC50CAC(PropsC50CAC* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xDF9791AF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 300000000
                p->mIdGuid08 = tmp;  // count 300000000
            }
            break;
        case 0x8E3C3B32:
            p->mUnk1C = ReadBoolRare(in);  // count 192000000
            break;
        default:
            in.Skip(size);  // count 1500000
            break;
        }
    }
}
