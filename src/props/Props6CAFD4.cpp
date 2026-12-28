// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6CB150(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6CB150P11Props6CB150R12CInputStreamRK14LooseDataScope");

struct Props6CAFD4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mProps20[0x1];     // 0x20
};

void ReadProps6CAFD4(Props6CAFD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006CAFD4");

// 0x71006CAFD4
[[gnu::cold]] void ReadProps6CAFD4(Props6CAFD4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x9101AB15:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x9F922DB8:
            ReadProps6CB150(&p->mProps20, in, scope);
            break;
        default:
            in.Skip(size);  // count 500999
            break;
        }
    } while (--n != 0);
}
