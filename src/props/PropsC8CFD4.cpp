// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC8CFD4 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsC8CFD4(PropsC8CFD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C8CFD4");

// 0x7100C8CFD4
[[gnu::cold]] void ReadPropsC8CFD4(PropsC8CFD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 id = in.ReadLong();  // count 2999
        u16 size = in.ReadShort();  // count 500000000
        switch (id) {  // count 300000000
        case 0x7EE8AA83:
            ReadBool(&p->mUnk08, in, scope);  // count 3000000000
            break;
        default:
            in.Skip(size);  // count 3000000000
            break;
        }
    }
}
