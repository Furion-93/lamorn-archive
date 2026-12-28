// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props719D10 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
};

void ReadProps719D10(Props719D10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100719D10");

// 0x7100719D10
[[gnu::cold]] void ReadProps719D10(Props719D10* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xBD18784C:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid08 = tmp;
                }
                break;
            case 0x6C9F3689:
                ReadLongValue(&p->mUnk1C, in, scope);  // count 100000000
                break;
            default:
                in.Skip(size);  // count 100999
                break;
            }
        } while (--n != 0);
    }
}
