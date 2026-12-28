// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC7D48C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;         // 0x14
    bool mUnk18;        // 0x18

    void Load(CInputStream& in);  // 0x7100C7D48C
};

// 0x7100C7D48C
[[gnu::cold]] void PropsC7D48C::Load(CInputStream& in) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0x0CCB6F5A:
            mUnk18 = ReadBoolRare(in);  // count 300000000
            break;
        case 0x983F44A0:
            mUnk14 = ReadLongRare2(in);  // count 500000000
            break;
        case 0x3A2863A3:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 500000000
                mUnk08.CopyFrom(value);  // count 500000000
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
