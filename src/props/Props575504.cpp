// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct Props575504 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
};

void ReadProps575504(Props575504* p, CInputStream& in);

// 0x7100575504
[[gnu::cold]] void ReadProps575504(Props575504* p, CInputStream& in) {
    u32 n = ReadCountRare(in);
    if (0 == n) {} else {
#pragma nounroll  // count 1999
        do {  // count 1999
            u32 id = ReadLongRareLast(in);  // cold
            u16 size = ReadShortRare(in);  // cold
            asm volatile("" : "+r"(id));  // cold
            asm("" : "+r"(id));  // cold
            switch (((id))) {  // cold
            case 0xFEA8E1EC:  // count 10000
                {  // count 10000
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0x4E63B542:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid14 = tmp;
                }
                break;  // cold
            default:  // cold
                in.Skip(size);  // cold
                break;  // cold
            }
        } while (--n != 0);  // count 2000
    }
}  // count 3000000000
