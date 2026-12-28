// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAD8D54 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadPropsAD8D54(PropsAD8D54* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AD8D54
void ReadPropsAD8D54(PropsAD8D54* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xBA321358:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        case 0x0FC1E11A:
            ReadFloat(&p->mUnk00, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
