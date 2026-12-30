// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

struct Properties436990 {
};

void ReadProperties436990(Properties436990* props, CInputStream& in);  // 0x7100436990

// 0x7100436990
[[gnu::cold]] void ReadProperties436990(Properties436990* props, CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 tag = in.ReadLong();  // count 3999
        u16 size = in.ReadShort();  // count 2999
        switch (tag) {
        default:
            in.Skip(size);  // count 6999
            break;
        }
    }
}
