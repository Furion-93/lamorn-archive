// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11CBDD4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProps11CBDD4(Props11CBDD4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011CBDD4
void ReadProps11CBDD4(Props11CBDD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x9CE8A0B0:
            ReadLongValue(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0xF356F068:
            ReadLongValue(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
