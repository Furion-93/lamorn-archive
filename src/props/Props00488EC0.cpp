// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

struct Properties488EC0 {
    u32 mUnk00;  // 0x00
};

void ReadProperties488EC0(Properties488EC0* props, CInputStream& in);  // 0x7100488EC0

// 0x7100488EC0
[[gnu::cold]] void ReadProperties488EC0(Properties488EC0* props, CInputStream& in) {
    u32 count = ReadShortRare(in);
    for (; count != 0; count--) {
        u32 tag = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (tag) {
        case 0xBDFC8A9E:
            props->mUnk00 = ReadLongRare2(in);  // count 123456788
            break;
        default:
            in.Skip(size);  // count 6999
            break;
        }
    }
}
