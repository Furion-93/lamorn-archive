// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA3F7C {
    u32 mFlags00;  // 0x00
    u32 mFlags04;  // 0x04
};

void ReadPropsCA3F7C(PropsCA3F7C* p, CInputStream& in);

// 0x7100CA3F7C
[[gnu::cold]] void ReadPropsCA3F7C(PropsCA3F7C* p, CInputStream& in) {  // hot 10
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 500
        u16 size = in.ReadShort();  // count 500
        switch (id) {  // count 500
        case 0x3B7E073B:
            {
                u32 tmp;  // count 1000
                ReadByteFlags(&tmp, in);  // count 1000
                p->mFlags04 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD58D4F03:
            {
                u32 tmp;  // count 999
                ReadByteFlags(&tmp, in);  // count 999
                p->mFlags00 = tmp;  // count 999
            }
            break;  // count 999
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
