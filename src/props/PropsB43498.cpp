// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB43498 {
    f32 mUnk00;  // 0x00
};

void ReadPropsB43498(PropsB43498* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B43498
[[gnu::cold]] void ReadPropsB43498(PropsB43498* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0xF95105E6:  // cold
            ReadFloat(&p->mUnk00, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
