// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props8FAE20 {
    u8 _00[0x8];
    u32 mFlags08;  // 0x08
    u32 mUnk0C;    // 0x0C
};

void ReadProps8FAE20(Props8FAE20* p, CInputStream& in) __asm__("Fn_71008FAE20");

// 0x71008FAE20
[[gnu::cold]] void ReadProps8FAE20(Props8FAE20* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x5B710BDF:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0xD8F20414:
            p->mUnk0C = ReadLongRare2(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
