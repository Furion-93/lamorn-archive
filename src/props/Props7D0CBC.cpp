// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007D0E50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D0E50");

struct Props7D0CBC {
    u8 _00[0x8];
    u8 mUnk08[0x44];  // 0x08
    u8 mUnk4C[0x44];  // 0x4C
    bool mUnk90;      // 0x90
};

void ReadProps7D0CBC(Props7D0CBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D0CBC");

// 0x71007D0CBC
[[gnu::cold]] void ReadProps7D0CBC(Props7D0CBC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6D2DBD40:
            Fn_71007D0E50(&p->mUnk08, in, scope);
            break;
        case 0x10EEE714:
            Fn_71007D0E50(&p->mUnk4C, in, scope);
            break;
        case 0x895956C0:
            ReadBool(&p->mUnk90, in, scope);  // count 533316989
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    } while (--n != 0);
}
