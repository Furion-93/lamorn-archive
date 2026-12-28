// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA77E78 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
};

void ReadPropsA77E78(PropsA77E78* p, CInputStream& in) __asm__("Fn_7100A77E78");

// 0x7100A77E78
[[gnu::cold]] void ReadPropsA77E78(PropsA77E78* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x728EE449:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x6321F0CD:
            p->mUnk1C = ReadLongRare2(in);
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
