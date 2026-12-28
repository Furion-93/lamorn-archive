// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props951B50 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProps951B50(Props951B50* p, CInputStream& in) __asm__("Fn_7100951B50");

// 0x7100951B50
void ReadProps951B50(Props951B50* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xCB074092:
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
