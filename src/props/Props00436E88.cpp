// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties436E88 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProperties436E88(Properties436E88* props, CInputStream& in);  // 0x7100436E88

// 0x7100436E88
void ReadProperties436E88(Properties436E88* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xB0A71764:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x635DFCC7:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
