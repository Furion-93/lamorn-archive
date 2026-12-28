// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC50010 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsC50010(PropsC50010* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C50010");

// 0x7100C50010
[[gnu::cold]] void ReadPropsC50010(PropsC50010* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x59A9F78A:
            ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
}
