// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC93AC4 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    u32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadPropsC93AC4(PropsC93AC4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C93AC4
[[gnu::cold]] void ReadPropsC93AC4(PropsC93AC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x26C978C4:
            p->mUnk0C = ReadLongRare2(in);  // count 300000000
            break;
        case 0xE2B7EE0D:
            ReadLongValue(&p->mUnk08, in, scope);  // count 142857142
            break;
        case 0x2A9D8999:
            ReadBool(&p->mUnk10, in, scope);  // count 14285714
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
