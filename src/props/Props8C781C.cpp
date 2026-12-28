// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8C781C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProps8C781C(Props8C781C* p, CInputStream& in) __asm__("Fn_71008C781C");

// 0x71008C781C
void ReadProps8C781C(Props8C781C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC8B0DA78:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
