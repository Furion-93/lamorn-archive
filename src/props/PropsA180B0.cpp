// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct PropsA180B0 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadPropsA180B0(PropsA180B0* p, CInputStream& in) __asm__("Fn_7100A180B0");

// 0x7100A180B0
[[gnu::cold]] void ReadPropsA180B0(PropsA180B0* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xE176CC85:
            p->mUnk08 = ReadBoolRare(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
