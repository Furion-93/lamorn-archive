// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAB1570 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadPropsAB1570(PropsAB1570* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AB1570
void ReadPropsAB1570(PropsAB1570* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x42D77D2D:
            ReadFloat(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x7E0B2997:
            ReadFloat(&p->mUnk04, in, scope);  // count 10000
            break;  // count 10000
        case 0xA848F54B:
            ReadFloat(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
