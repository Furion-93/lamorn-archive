// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7904B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007904B0");

struct Props790338 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mList20[0x1];         // 0x20
};

void ReadProps790338(Props790338* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100790338");

// 0x7100790338
[[gnu::cold]] void ReadProps790338(Props790338* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1B8DCE65:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xB02835FF:
            ReadSharedList7904B0(&p->mList20, in, scope);
            break;
        default:
            in.Skip(size);  // count 500999
            break;
        }
    } while (--n != 0);
}
