// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC97660 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;         // 0x14

    void Load(CInputStream& in);  // 0x7100C97660
};

// 0x7100C97660
[[gnu::cold]] void PropsC97660::Load(CInputStream& in) {
    u32 n = ReadCountRare(in);
    if (n == 0)  // count 2999
        return;  // count 100000000
#pragma nounroll  // count 10
    do {  // count 10
        u32 id = ReadLongRareLast(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7113DF22:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 500000000
                mUnk08.CopyFrom(value);  // count 500000000
            }
            break;
        case 0xE4820F9A:
            mUnk14 = ReadLongRare2Last(in);  // count 500000000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    } while (--n != 0);  // count 1100
}  // count 1000000
