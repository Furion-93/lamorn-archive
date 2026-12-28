// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA183E8 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadPropsA183E8(PropsA183E8* p, CInputStream& in) __asm__("Fn_7100A183E8");

// 0x7100A183E8
void ReadPropsA183E8(PropsA183E8* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE3B45AF7:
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
