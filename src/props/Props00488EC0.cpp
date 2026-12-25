// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties488EC0 {
    u32 mUnk00;  // 0x00
};

void ReadProperties488EC0(Properties488EC0* props, CInputStream& in);  // 0x7100488EC0

// 0x7100488EC0
void ReadProperties488EC0(Properties488EC0* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0xBDFC8A9E:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
