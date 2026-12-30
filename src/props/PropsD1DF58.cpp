// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsD1DF58 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
    bool mUnk18;          // 0x18
};

void ReadPropsD1DF58(PropsD1DF58* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100D1DF58
[[gnu::cold]] void ReadPropsD1DF58(PropsD1DF58* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);
    if (0 == n) {} else {
#pragma nounroll
        do {
            u32 id = ReadLongRareLast(in);  // count 1
            u16 size = ReadShortRareLast(in);  // count 1
            switch (id) {  // count 1
            case 0xBC47AA6F:
                p->mUnk14 = ReadLongRare2Last(in);  // count 3000000000
                break;
            case 0xDC9BC769:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 3000000000
                    p->mIdGuid00 = tmp;  // count 3000000000
                }
                break;
            case 0x315FCEB4:
                ReadBool(&p->mUnk18, in, scope);  // count 11000000
                break;
            default:
                in.Skip(size);  // count 10000000
                break;
            }
        } while (0 != --n);
    }
}  // count 100000000
