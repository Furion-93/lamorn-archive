// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB4352C {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadPropsB4352C(PropsB4352C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B4352C
[[gnu::cold]] void ReadPropsB4352C(PropsB4352C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0x6FC52D18:
            ReadLongValue(&p->mUnk00, in, scope);  // count 2
            break;  // count 2
        case 0x39308921:
            ReadFloat(&p->mUnk04, in, scope);  // count 2
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
