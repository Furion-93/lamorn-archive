// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7DD890 {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;         // 0x0C

    void Load(CInputStream& in);  // 0x71007DD890
};

// 0x71007DD890
[[gnu::cold]] void Props7DD890::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xC6DF0354:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 100000000
                mUnk00.CopyFrom(value);  // count 100000000
            }
            break;
        case 0x3A66CBF2:
            mUnk0C = ReadLongRare2(in);  // count 33333333
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
