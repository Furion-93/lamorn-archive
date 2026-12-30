// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties37B400 {
    StreamGuid mUnk00;  // 0x00
};

void ReadProperties37B400(Properties37B400* props, CInputStream& in);  // 0x710037B400

// 0x710037B400
[[gnu::cold]] void ReadProperties37B400(Properties37B400* props, CInputStream& in) {
    u32 count = ReadShortRare(in);
    for (; count != 0; count--) {
        u32 tag = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (tag) {
        case 0x82DDE61C:
            {
                alignas(8) StreamGuid value;
                ReadGuid(&value, &in);
                CopyByWord(&props->mUnk00, value);  // count 123456788
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
