// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"
#include "stream/ReadRare.h"

u32 ReadEnumC4FE20(CInputStream& in) __asm__("Fn_7100C4FE20");

struct Props954FF8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
    u32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProps954FF8(Props954FF8* p, CInputStream& in) __asm__("Fn_7100954FF8");

// 0x7100954FF8
[[gnu::cold]] void ReadProps954FF8(Props954FF8* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6668E057:
            p->mEnum08 = ReadEnumC4FE20(in);
            break;
        case 0x8A12BAEA:
            p->mUnk0C = ReadLongRare2Last(in);
            break;
        case 0xB2404B05:
            p->mUnk10 = ReadBoolRare(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
