// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props753448 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProps753448(Props753448* p, CInputStream& in) __asm__("Fn_7100753448");

// 0x7100753448
void ReadProps753448(Props753448* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x900CEC06:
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
