// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props822F54 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProps822F54(Props822F54* p, CInputStream& in) __asm__("Fn_7100822F54");

// 0x7100822F54
void ReadProps822F54(Props822F54* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA9C3C377:
            {
                u32 tmp;
                ReadLongSkipBlockTail(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
