// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties54FB60 {
    StreamGuid mUnk00;  // 0x00
};

void ReadProperties54FB60(Properties54FB60* props, CInputStream& in);  // 0x710054FB60

// 0x710054FB60
[[gnu::cold]] void ReadProperties54FB60(Properties54FB60* props, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x0B0E6ADC:
            {
                alignas(8) StreamGuid value;
                ReadGuid(&value, &in);  // count 100000000
                CopyByWord(&props->mUnk00, value);  // count 100000000
            }
            break;
        default:
            in.Skip(size);  // count 5999
            break;
        }
    }
}
