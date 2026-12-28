// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props11D0C70 {
    StreamVec4 mUnk00;  // 0x00
    f32 mUnk10;         // 0x10
    f32 mUnk14;         // 0x14
    f32 mUnk18;         // 0x18
    bool mUnk1C;        // 0x1C
    bool mUnk1D;        // 0x1D
};

void ReadProps11D0C70(Props11D0C70* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D0C70
[[gnu::cold]] void ReadProps11D0C70(Props11D0C70* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x24882621:
            {
                StreamVec4 tmp;  // count 10000
                ReadVec4(&tmp, in);  // count 10000
                p->mUnk00.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x68C3F7D9:
            ReadFloat(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0xB27E125E:
            ReadFloat(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0x7586F2B5:
            ReadFloat(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x567E3218:
            ReadBool(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        case 0x9D8FECFD:
            ReadBool(&p->mUnk1D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
