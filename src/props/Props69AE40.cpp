// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedDirect69AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");

struct Props69AE40 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mRef18[0x1];       // 0x18
};

void ReadProps69AE40(Props69AE40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AE40");

// 0x710069AE40
[[gnu::cold]] void ReadProps69AE40(Props69AE40* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xA75D6D6E:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0x9628D0E1:
                ReadSharedDirect69AFC0(&p->mRef18, in, scope);
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
