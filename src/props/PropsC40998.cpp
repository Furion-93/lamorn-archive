// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC40998 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsC40998(PropsC40998* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C40998");

// 0x7100C40998
[[gnu::cold]] void ReadPropsC40998(PropsC40998* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x25E94C9D:
            ReadBool(&p->mUnk08, in, scope);  // count 3000000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
