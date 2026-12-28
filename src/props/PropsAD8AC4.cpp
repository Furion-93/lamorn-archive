// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD8AC4 {
    f32 mUnk00;  // 0x00
};

void ReadPropsAD8AC4(PropsAD8AC4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8AC4
[[gnu::cold]] void ReadPropsAD8AC4(PropsAD8AC4* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0x3674CF1C:  // cold
            ReadFloat(&p->mUnk00, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
