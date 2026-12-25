// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"


struct PropsC777B4 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    bool mUnk10;  // 0x10
};

void ReadPropsC777B4(PropsC777B4* p, CInputStream& in);

// 0x7100C777B4
[[gnu::cold]] void ReadPropsC777B4(PropsC777B4* p, CInputStream& in) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3258AF25:
            p->mUnk08 = ReadLongHot(in);
            break;
        case 0x395D9039:
            p->mUnk10 = ReadBoolHot(in);
            break;
        case 0xB60165D6:
            p->mUnk0C = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
