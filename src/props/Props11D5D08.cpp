// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D5D08 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
};

void ReadProps11D5D08(Props11D5D08* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D5D08
[[gnu::cold]] void ReadProps11D5D08(Props11D5D08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0xCCCF5D16:
            ReadBool(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xFE16F83C:
            ReadBool(&p->mUnk01, in, scope);  // count 10000
            break;  // count 10000
        case 0x10BC1E84:
            ReadBool(&p->mUnk02, in, scope);  // count 10000
            break;  // count 10000
        case 0x8E37E69D:
            ReadBool(&p->mUnk03, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 8000
            break;  // count 8000
        }
    }
}
