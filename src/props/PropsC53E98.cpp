// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC53E98 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
};

void ReadPropsC53E98(PropsC53E98* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C53E98
[[gnu::cold]] void ReadPropsC53E98(PropsC53E98* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);  // count 1999
    if (n == 0) {} else {
#pragma nounroll  // count 1100
        do {  // count 1100
                    IdAndGuid tmp;
            u32 id = ReadLongRareLast(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x75E6E10D:
                    ReadIdAndGuid(&tmp, in);
                {
                    p->mIdGuid08 = tmp;  // count 300000000
                }
                break;
            case 0x916925A1:
                ReadLongValue(&p->mUnk1C, in, scope);  // count 4306220
                break;
            default:
                in.Skip(size);  // count 478468
                break;
            }
        } while (0 != --n);  // count 10000
    }
}  // count 3999
