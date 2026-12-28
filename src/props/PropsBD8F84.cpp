// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsBD8F84 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100BD8F84
};

// 0x7100BD8F84
[[gnu::cold]] void PropsBD8F84::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x59A7DF11:
            {
                alignas(8) StreamGuid value;
                ReadGuid(&value, &in);  // count 100000000
                CopyByWord(&mUnk08, value);  // count 100000000
            }
            break;
        default:
            in.Skip(size);  // count 5999
            break;
        }
    }
}
