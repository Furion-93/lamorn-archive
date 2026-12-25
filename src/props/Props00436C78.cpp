// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties436C78 {
    u32 mUnk00;  // 0x00
};

void ReadProperties436C78(Properties436C78* props, CInputStream& in);  // 0x7100436C78

// 0x7100436C78
void ReadProperties436C78(Properties436C78* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xDAF8BDDF:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
