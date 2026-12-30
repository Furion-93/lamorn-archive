// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

u32 ReadMapped787840(CInputStream& in) __asm__("Fn_7100787840");

struct Props787648 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C

    void Load(CInputStream& in);  // 0x7100787648
};

// 0x7100787648
[[gnu::cold]] void Props787648::Load(CInputStream& in) {  // hot 1000000000
    u32 n = ReadCountRare(in);
    if (n != 0) {  // count 1000000
#pragma nounroll
        do {  // count 1000000
            u32 id = ReadLongRareLast(in);  // count 2999
            u16 size = ReadShortRare(in);
            switch (id) {  // count 1000000
            case 0x1A971476:
                mUnk08 = ReadLongRare2Last(in);  // count 300000000
                break;
            case 0x6440624F:
                mUnk0C = ReadMapped787840(in);  // count 111235955
                break;
            default:
                in.Skip(size);  // count 674157
                break;
            }
        } while (--n != 0);  // count 1000000
    }
}  // count 3000000000
