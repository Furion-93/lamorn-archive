// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9CF080 {
    StreamVec4 mUnk00;  // 0x00
    f32 mUnk10;         // 0x10
};

void ReadProps9CF080(Props9CF080* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CF080
void ReadProps9CF080(Props9CF080* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x93FC001A:
            {
                StreamVec4 tmp;  // count 3333
                ReadVec4(&tmp, in);  // count 3333
                p->mUnk00.CopyFrom(tmp);  // count 3333
            }
            break;  // count 3333
        case 0x71144461:
            ReadFloat(&p->mUnk10, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
