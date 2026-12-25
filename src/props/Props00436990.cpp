// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct Properties436990 {
};

void ReadProperties436990(Properties436990* props, CInputStream& in);  // 0x7100436990

// 0x7100436990
void ReadProperties436990(Properties436990* props, CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
