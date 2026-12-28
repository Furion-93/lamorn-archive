// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC573E0 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadPropsC573E0(PropsC573E0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C573E0");

// 0x7100C573E0
[[gnu::cold]] void ReadPropsC573E0(PropsC573E0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x69C12C18:
            ReadFloat(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 500000000
            break;
        }
    }
}
