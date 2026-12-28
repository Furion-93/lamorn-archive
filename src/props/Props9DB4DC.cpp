// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9DB4DC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProps9DB4DC(Props9DB4DC* p, CInputStream& in) __asm__("Fn_71009DB4DC");

// 0x71009DB4DC
void ReadProps9DB4DC(Props9DB4DC* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDADABBEB:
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
