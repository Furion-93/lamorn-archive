// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC7C520 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C7C520
};

// 0x7100C7C520
[[gnu::cold]] void PropsC7C520::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4E99BC64:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                CopyByWord(&mUnk08, value);
            }
            break;
        default:
            in.Skip(size);  // count 100999
            break;
        }
    }
}
