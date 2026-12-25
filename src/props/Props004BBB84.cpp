// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties4BBB84 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProperties4BBB84(Properties4BBB84* props, CInputStream& in);  // 0x71004BBB84

// 0x71004BBB84
void ReadProperties4BBB84(Properties4BBB84* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xDE793678:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xF3924BAE:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
