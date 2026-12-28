// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD8A30 {
    f32 mUnk00;  // 0x00
};

void ReadPropsAD8A30(PropsAD8A30* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8A30
[[gnu::cold]] void ReadPropsAD8A30(PropsAD8A30* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0xBEA198A4:  // cold
            ReadFloat(&p->mUnk00, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
