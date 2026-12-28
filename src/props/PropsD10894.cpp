// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD10894 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100D10894
};

// 0x7100D10894
[[gnu::cold]] void PropsD10894::Load(CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xB82DCA5B:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                CopyByWord(&mUnk08, value);  // count 1000000000
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
