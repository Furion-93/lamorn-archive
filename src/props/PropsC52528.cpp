// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC52528 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u32 mUnk1C;           // 0x1C
};

void ReadPropsC52528(PropsC52528* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C52528
[[gnu::cold]] void ReadPropsC52528(PropsC52528* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);  // count 1999
    if (n == 0) {} else {
#pragma nounroll  // count 1999
        do {
            u32 id = ReadLongRareLast(in);
            u16 size = ReadShortRare(in);  // count 999
            switch (id) {
            case 0x247FA918:  // count 10000
                {  // count 10000
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mIdGuid08 = tmp;  // count 300000000
                }
                break;
            case 0xD532EABC:
                ReadLongValue(&p->mUnk1C, in, scope);  // count 4306220
                break;
            default:
                in.Skip(size);  // count 478468
                break;
            }
        } while (--n != 0);
    }
}  // count 3999
