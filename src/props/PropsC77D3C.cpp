// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC77D3C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadPropsC77D3C(PropsC77D3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C77D3C");

// 0x7100C77D3C
[[gnu::cold]] void ReadPropsC77D3C(PropsC77D3C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF622FA33:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 100000000
            break;
        }
    }
}
