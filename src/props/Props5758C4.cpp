// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct Props5758C4 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
};

void ReadProps5758C4(Props5758C4* p, CInputStream& in);

// 0x71005758C4
[[gnu::cold]] void ReadProps5758C4(Props5758C4* p, CInputStream& in) {
    u32 n = ReadCountRare(in);  // cold
    if (0 == n) {} else {  // cold
#pragma nounroll  // count 100
        do {  // count 100
            u32 id = ReadLongRareLast(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0xABE42416:  // count 1100
                {  // count 1100
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 48815653
                    p->mIdGuid00 = tmp;  // count 48815653
                }
                break;
            case 0xD56BBCEB:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 300000000
                    p->mIdGuid14 = tmp;  // count 300000000
                }
                break;
            default:
                in.Skip(size);  // count 308959
                break;
            }
        } while (--n != 0);  // count 10
    }
}  // count 999
