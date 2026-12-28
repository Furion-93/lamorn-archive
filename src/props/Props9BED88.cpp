// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9BED88 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProps9BED88(Props9BED88* p, CInputStream& in) __asm__("Fn_71009BED88");

// 0x71009BED88
void ReadProps9BED88(Props9BED88* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x46BBD152:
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
