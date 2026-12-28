// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC2F488 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsC2F488(PropsC2F488* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C2F488");

// 0x7100C2F488
[[gnu::cold]] void ReadPropsC2F488(PropsC2F488* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9B94F3B8:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
}
