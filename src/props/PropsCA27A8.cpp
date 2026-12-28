// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCA27A8 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
};

void ReadPropsCA27A8(PropsCA27A8* p, CInputStream& in) __asm__("Fn_7100CA27A8");

// 0x7100CA27A8
[[gnu::cold]] void ReadPropsCA27A8(PropsCA27A8* p, CInputStream& in) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xEE3C58FF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x3D2D50AF:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    } while (--n != 0);
}
