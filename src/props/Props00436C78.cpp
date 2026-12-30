// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

struct Properties436C78 {
    u32 mUnk00;  // 0x00
};

void ReadProperties436C78(Properties436C78* props, CInputStream& in);  // 0x7100436C78

// 0x7100436C78
[[gnu::cold]] void ReadProperties436C78(Properties436C78* props, CInputStream& in) {
    u32 count = ReadShortRare(in);
    for (; count != 0; count--) {
        u32 tag = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (tag) {
        case 0xDAF8BDDF:
            props->mUnk00 = ReadLongRare2(in);  // count 123456788
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
