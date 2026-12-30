// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

struct PropsC79E6C {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C79E6C
};

// 0x7100C79E6C
[[gnu::cold]] void PropsC79E6C::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xD1076D29:
            mUnk08 = ReadLongRare2(in);  // count 3000000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
