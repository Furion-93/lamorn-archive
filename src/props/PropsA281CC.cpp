// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA281CC {
    f32 mUnk00;   // 0x00
    bool mUnk04;  // 0x04
};

void ReadPropsA281CC(PropsA281CC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A281CC
[[gnu::cold]] void ReadPropsA281CC(PropsA281CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xA1660252:
            ReadFloat(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x172E39D6:
            ReadBool(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
