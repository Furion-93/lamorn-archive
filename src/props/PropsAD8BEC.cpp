// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD8BEC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadPropsAD8BEC(PropsAD8BEC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8BEC
void ReadPropsAD8BEC(PropsAD8BEC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5EC7B506:
            ReadLongValue(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x3B9C95F9:
            ReadLongValue(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
