// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1136F54 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    StreamVec3 mUnk20;  // 0x20
};

void ReadProps1136F54(Props1136F54* p, CInputStream& in) __asm__("Fn_7101136F54");

// 0x7101136F54
[[gnu::cold]] void ReadProps1136F54(Props1136F54* p, CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6811DDF2:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 20
                p->mUnk08.CopyFrom(tmp);  // count 20
            }
            break;
        case 0x38691C95:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 20
                p->mUnk14.CopyFrom(tmp);  // count 20
            }
            break;
        case 0x6178B929:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 20
                p->mUnk20.CopyFrom(tmp);  // count 20
            }
            break;
        default:
            in.Skip(size);  // count 20
            break;
        }
    } while (--n != 0);
}
