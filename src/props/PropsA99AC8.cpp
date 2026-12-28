// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 ReadEnum9A3AF0(CInputStream& in) __asm__("Fn_71009A3AF0");

struct PropsA99AC8 {
    u8 _00[0x8];
    u32 mEnum08;  // 0x08
};

void ReadPropsA99AC8(PropsA99AC8* p, CInputStream& in) __asm__("Fn_7100A99AC8");

// 0x7100A99AC8
[[gnu::cold]] void ReadPropsA99AC8(PropsA99AC8* p, CInputStream& in) {
    u32 count = in.ReadShort();  // cold
#pragma nounroll  // cold
    for (u32 i = 0; i < count; i++) {  // cold
        u32 id = in.ReadLong();  // cold
        u16 size = in.ReadShort();  // cold
        switch (id) {  // cold
        case 0xD1160DF2:  // cold
            p->mEnum08 = ReadEnum9A3AF0(in);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
