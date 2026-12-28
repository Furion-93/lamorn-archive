// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA739B4 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadPropsA739B4(PropsA739B4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A739B4
void ReadPropsA739B4(PropsA739B4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x680D4A17:
            ReadLongValue(&p->mUnk00, in, scope);
            break;
        case 0xCDDB2347:
            ReadFloat(&p->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
