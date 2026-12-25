// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadByteFlags(u32* flags, CInputStream& in);  // 0x710034A860

struct Properties34A9AC {
    u32 mUnk00;  // 0x00
};

void ReadProperties34A9AC(Properties34A9AC* props, CInputStream& in);  // 0x710034A9AC

// 0x710034A9AC
void ReadProperties34A9AC(Properties34A9AC* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (; count != 0; count--) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x22895E0D:
            ReadByteFlags(&props->mUnk00, in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
