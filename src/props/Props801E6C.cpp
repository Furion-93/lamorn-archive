// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100802090(CInputStream& in) __asm__("Fn_7100802090");

struct Props801E6C {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;         // 0x0C
    f32 mUnk10;         // 0x10
    bool mUnk14;        // 0x14
};

void ReadProps801E6C(Props801E6C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100801E6C
[[gnu::cold]] void ReadProps801E6C(Props801E6C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x40FAE32E:
            ReadBool(&p->mUnk14, in, scope);  // count 1666666666
            break;
        case 0xC6EC6350:
            ReadFloat(&p->mUnk10, in, scope);  // count 13333333
            break;
        case 0x3A853144:
            p->mUnk0C = Fn_7100802090(in);  // count 3000000000
            break;
        case 0xE7F2EA06:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk00.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);  // count 1666666
            break;
        }
    }
}
