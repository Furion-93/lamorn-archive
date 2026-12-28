// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC676E0 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsC676E0(PropsC676E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C676E0");

// 0x7100C676E0
[[gnu::cold]] void ReadPropsC676E0(PropsC676E0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x96CC07A8:
            ReadBool(&p->mUnk08, in, scope);  // count 3000000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
