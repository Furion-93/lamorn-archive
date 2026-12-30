// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCD8EF4 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
    u32 mUnk18;           // 0x18
    bool mUnk1C;          // 0x1C
};

void ReadPropsCD8EF4(PropsCD8EF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CD8EF4");

// 0x7100CD8EF4
[[gnu::cold]] void ReadPropsCD8EF4(PropsCD8EF4* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x807EB52B:
                ReadLongValue(&p->mUnk18, in, scope);  // count 18750000
                break;
            case 0xDA2F53D5:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0x3195AAE5:
                ReadBool(&p->mUnk1C, in, scope);  // count 2343750
                break;
            case 0x51C23259:
                ReadLongValue(&p->mUnk14, in, scope);  // count 300000000
                break;
            default:
                in.Skip(size);  // count 1000000
                break;
            }
        } while (--n != 0);
    }
}
