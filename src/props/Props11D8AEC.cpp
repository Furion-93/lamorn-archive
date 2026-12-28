// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D8AEC {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
};

void ReadProps11D8AEC(Props11D8AEC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D8AEC");

// 0x71011D8AEC
void ReadProps11D8AEC(Props11D8AEC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEDB6D296:
            ReadBool(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x7602A14A:
            ReadBool(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0xD8295B8B:
            ReadBool(&p->mUnk02, in, scope);  // count 10000
            break;  // count 10000
        case 0x2C7C2119:
            ReadBool(&p->mUnk03, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
