// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11DC7BC {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadProps11DC7BC(Props11DC7BC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DC7BC
void ReadProps11DC7BC(Props11DC7BC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB9303984:
            ReadFloat(&p->mUnk00, in, scope);  // count 1000
            break;  // count 1000
        case 0x51F42492:
            ReadFloat(&p->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
