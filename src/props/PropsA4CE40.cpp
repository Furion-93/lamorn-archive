// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA4CE40 {
    u8 _00[0x8];
    IdAndGuid mUnk08;  // 0x08
    IdAndGuid mUnk1C;  // 0x1C
    u32 mUnk30;        // 0x30
};

void ReadPropsA4CE40(PropsA4CE40* p, CInputStream& in) __asm__("Fn_7100A4CE40");

// 0x7100A4CE40
[[gnu::cold]] void ReadPropsA4CE40(PropsA4CE40* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x875E3B05:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mUnk08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x1073558F:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mUnk1C = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE3C08BD7:
            {
                u32 tmp;  // count 1000
                ReadByteFlags(&tmp, in);  // count 1000
                p->mUnk30 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
