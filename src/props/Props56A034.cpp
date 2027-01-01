// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct Props56A034 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mUnk14;           // 0x14
};

void ReadProps56A034(Props56A034* p, CInputStream& in);

// 0x710056A034
[[gnu::cold]] void ReadProps56A034(Props56A034* p, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (u32 count = ReadCountRare(in); count != 0; count--) {
        u32 id = ReadLongRare(in);
        u32 size = ReadShortRare(in);
        if (id == 0x0D3F3624) {  // count 3000000000
            IdAndGuid value;
            ReadIdAndGuid(&value, in);  // count 1500000000
            p->mIdGuid00 = value;
        } else if (id == 0x33B1FC60) {
            p->mUnk14 = ReadLongRare2(in);
        } else {
            in.Skip(size);  // count 1000000
        }
    }
}
