// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties4EBBF4 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties4EBBF4(Properties4EBBF4* props, CInputStream& in, const LooseDataScope& scope);  // 0x71004EBBF4

// 0x71004EBBF4
[[gnu::cold]] void ReadProperties4EBBF4(Properties4EBBF4* props, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
    u32 count = ReadShortRare(in);
    for (; count != 0; count--) {
        u32 tag = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (tag) {
        case 0x07E569B6:
            ReadBool(&props->mUnk01, in, scope);
            break;
        case 0x3639F1A1:
            ReadBool(&props->mUnk02, in, scope);  // count 10000
            break;
        case 0xBD8A224F:
            props->mUnk00 = ReadBoolRare(in);  // count 1000000
            break;
        default:
            in.Skip(size);  // count 1999
            break;
        }
    }
}
