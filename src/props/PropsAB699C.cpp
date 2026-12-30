// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsAB699C {
    u8 _00[0x8];
    u32 mFlags08;         // 0x08
    u32 mFlags0C;         // 0x0C
    IdAndGuid mIdGuid10;  // 0x10
    IdAndGuid mIdGuid24;  // 0x24
    IdAndGuid mIdGuid38;  // 0x38
};

void ReadPropsAB699C(PropsAB699C* p, CInputStream& in) __asm__("Fn_7100AB699C");

// 0x7100AB699C
[[gnu::cold]] void ReadPropsAB699C(PropsAB699C* p, CInputStream& in) {
    u16 n = ReadCountRare(in);
#pragma nounroll
    for (u32 i = 0; i < n; i++) {
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x70D76E5B:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0x0146F9EB:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid10 = tmp;
            }
            break;
        case 0x06BDAB49:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid24 = tmp;
            }
            break;
        case 0x6CF1EB7C:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags0C = tmp;
            }
            break;
        case 0xCF9D586A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid38 = tmp;
            }
            break;
        default:
            SkipRare(in, size);
            break;
        }
    }
}
