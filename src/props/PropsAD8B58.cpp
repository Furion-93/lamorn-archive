// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD8B58 {
    bool mUnk00;  // 0x00
};

void ReadPropsAD8B58(PropsAD8B58* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8B58
void ReadPropsAD8B58(PropsAD8B58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7EDAA079:
            ReadBool(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
