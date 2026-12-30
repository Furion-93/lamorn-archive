// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC8194C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;         // 0x14

    void Load(CInputStream& in);  // 0x7100C8194C
};

// 0x7100C8194C
[[gnu::cold]] void PropsC8194C::Load(CInputStream& in) {
    u32 n = ReadCountRare(in);  // count 10
    if (0 == n)  // count 10
        return;  // count 10
#pragma nounroll  // count 500
    do {  // count 500
        u32 id = ReadLongRareLast(in);  // count 10
        u16 size = ReadShortRare(in);  // count 10
        switch (id) {  // count 10
        asm volatile("" : "+r"(id));  // count 10
        case 0xBDE35FD8:
            mUnk14 = ReadLongRare2Last(in);  // count 300000000
            break;
        case 0x48D567C4:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 200000000
                mUnk08.CopyFrom(value);  // count 200000000
            }
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    } while (--n != 0);  // count 10999
}
