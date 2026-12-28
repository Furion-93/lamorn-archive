// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnumAB6D10(CInputStream& in) __asm__("Fn_7100AB6D10");
u32 ReadEnumAB6D50(CInputStream& in) __asm__("Fn_7100AB6D50");

struct PropsAB6C64 {
    u32 mEnum00;  // 0x00
    u32 mEnum04;  // 0x04
};

void ReadPropsAB6C64(PropsAB6C64* p, CInputStream& in);

// 0x7100AB6C64
void ReadPropsAB6C64(PropsAB6C64* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4537C44E:
            p->mEnum04 = ReadEnumAB6D10(in);
            break;
        case 0xE90B301D:
            p->mEnum00 = ReadEnumAB6D50(in);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
