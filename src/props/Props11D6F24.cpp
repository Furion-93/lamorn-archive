// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D6F24 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
};

void ReadProps11D6F24(Props11D6F24* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D6F24
void ReadProps11D6F24(Props11D6F24* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x87D3A186:
            ReadBool(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0x04B864AD:
            ReadBool(&p->mUnk02, in, scope);  // count 10000
            break;  // count 10000
        case 0xDB467AF2:
            ReadBool(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xFDB1A3E2:
            ReadBool(&p->mUnk03, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
