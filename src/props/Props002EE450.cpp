// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadByteFlags(u32* flags, CInputStream& in);  // 0x710034A860

struct Properties2EE450 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
};

void ReadProperties2EE450(Properties2EE450* props, CInputStream& in);  // 0x71002EE450

// 0x71002EE450
void ReadProperties2EE450(Properties2EE450* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x6E0F4D67:
            ReadByteFlags(&props->mUnk04, in);
            break;
        case 0x29B5CEBE:
            ReadByteFlags(&props->mUnk00, in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
