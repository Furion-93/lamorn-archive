// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct Props42AEE8 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadProps42AEE8(Props42AEE8* p, CInputStream& in);

// 0x710042AEE8
[[gnu::cold]] void ReadProps42AEE8(Props42AEE8* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x6CB0CEA8) {  // count 3000000000
            IdAndGuid value;
            ReadIdAndGuid(&value, in);  // count 1500000000
            p->mIdGuid00 = value;
        } else if (id == 0x8C8B59E4) {
            p->mUnk14 = ReadLongRare2(in);
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
