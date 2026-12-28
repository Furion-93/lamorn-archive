// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props10563EC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProps10563EC(Props10563EC* p, CInputStream& in) __asm__("Fn_71010563EC");

// 0x71010563EC
[[gnu::cold]] void ReadProps10563EC(Props10563EC* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x61611AF8:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
