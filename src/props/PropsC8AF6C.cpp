// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

struct PropsC8AF6C {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C

    void Load(CInputStream& in);  // 0x7100C8AF6C
};

// 0x7100C8AF6C
[[gnu::cold]] void PropsC8AF6C::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x1C3BCC6E:
            mUnk08 = ReadLongRare2(in);
            break;
        case 0xC41CEF72:
            mUnk0C = ReadBoolRare(in);
            break;
        default:
            in.Skip(size);  // count 300000000
            break;
        }
    }
}
