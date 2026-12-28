// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props1128794 {
    u8 _00[0x8];
    u32 mUnk08;         // 0x08
    StreamVec3 mUnk0C;  // 0x0C
};

void ReadProps1128794(Props1128794* p, CInputStream& in) __asm__("Fn_7101128794");

// 0x7101128794
[[gnu::cold]] void ReadProps1128794(Props1128794* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D9CDE7D:
            {
                u32 tmp;
                ReadLongSkipBlockTail(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE3F94850:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk0C.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
