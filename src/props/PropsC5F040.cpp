// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "game/InputStream.h"
#include "stream/ReadRare.h"

struct PropsC5F040 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08

    void Load(CInputStream& in);  // 0x7100C5F040
};

// 0x7100C5F040
void PropsC5F040::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 250000000
        u16 size = ReadShortRare(in);  // count 100000000
        switch (id) {  // count 10999
        case 0x226E9800:
            mUnk08 = ReadLongRare2(in);  // count 100000000
            break;
        default:
            in.Skip(size);  // count 2999
            break;
        }
    }
}
