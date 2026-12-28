// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA18648 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    bool mUnk08;  // 0x08
};

void ReadPropsA18648(PropsA18648* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A18648
void ReadPropsA18648(PropsA18648* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x7BE6DDA1:
            ReadFloat(&p->mUnk00, in, scope);
            break;
        case 0x9C7D3AD6:
            ReadFloat(&p->mUnk04, in, scope);  // count 100
            break;  // count 100
        case 0x639B32C0:
            ReadBool(&p->mUnk08, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
