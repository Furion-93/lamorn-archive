// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA036E0 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    IdAndGuid mIdGuid30;  // 0x30
};

void ReadPropsA036E0(PropsA036E0* p, CInputStream& in) __asm__("Fn_7100A036E0");

// 0x7100A036E0
[[gnu::cold]] void ReadPropsA036E0(PropsA036E0* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3B6A1B11:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD404A843:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid1C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x3BB4F34D:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mIdGuid30 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
