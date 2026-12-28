// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");

struct Props1160D10 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mEnum1C;          // 0x1C
    u32 mUnk20;           // 0x20
};

void ReadProps1160D10(Props1160D10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101160D10");

// 0x7101160D10
[[gnu::cold]] void ReadProps1160D10(Props1160D10* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8B6B51E1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x3B309DBE:
            ReadLongValue(&p->mUnk20, in, scope);
            break;
        case 0xB421BBC2:
            p->mEnum1C = ReadEnum5D5A50(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
