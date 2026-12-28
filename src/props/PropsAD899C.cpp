// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD899C {
    f32 mUnk00;  // 0x00
};

void ReadPropsAD899C(PropsAD899C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD899C
void ReadPropsAD899C(PropsAD899C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0x6C83566D:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
