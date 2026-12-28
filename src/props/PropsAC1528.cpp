// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsAC1528 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mFlags1C;         // 0x1C
    u32 mFlags20;         // 0x20
    IdAndGuid mIdGuid24;  // 0x24
    IdAndGuid mIdGuid38;  // 0x38
    u32 mUnk4C;           // 0x4C
};

void ReadPropsAC1528(PropsAC1528* p, CInputStream& in) __asm__("Fn_7100AC1528");

// 0x7100AC1528
void ReadPropsAC1528(PropsAC1528* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5BC03DAF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid24 = tmp;
            }
            break;
        case 0x7045B21D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0xAE5660EB:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags20 = tmp;
            }
            break;
        case 0x5E809CFC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid38 = tmp;
            }
            break;
        case 0xFE29CD9A:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags1C = tmp;
            }
            break;
        case 0x76F5A7FB:
            p->mUnk4C = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
