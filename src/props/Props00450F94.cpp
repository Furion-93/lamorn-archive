// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties450F94 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProperties450F94(Properties450F94* props, CInputStream& in);  // 0x7100450F94

// 0x7100450F94
void ReadProperties450F94(Properties450F94* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x5DB27C90:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0xDC3A1851:
            props->mUnk00 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
