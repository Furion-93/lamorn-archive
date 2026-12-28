// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9708A8 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    u32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
};

void ReadProps9708A8(Props9708A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009708A8");

// 0x71009708A8
[[gnu::cold]] void ReadProps9708A8(Props9708A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD941E078:
            ReadLongValue(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x37739329:
            ReadFloat(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x3551370B:
            {
                StreamVec3 tmp;  // count 1000
                ReadVec3(&tmp, in);  // count 1000
                p->mUnk08.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        case 0x6E573F62:
            {
                StreamVec3 tmp;  // count 1
                ReadVec3(&tmp, in);  // count 1
                p->mUnk14.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
