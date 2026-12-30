// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC813A0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    StreamVec3 mUnk20;  // 0x20
    bool mUnk2C;        // 0x2C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C813A0
};

// 0x7100C813A0
[[gnu::cold]] void PropsC813A0::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x7199772E:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 500000000
                mUnk08.CopyFrom(value);  // count 500000000
            }
            break;
        case 0xD4FE58A9:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 500000000
                mUnk20.CopyFrom(value);  // count 500000000
            }
            break;
        case 0x2A65C84B:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 21875000
                mUnk14.CopyFrom(value);  // count 21875000
            }
            break;
        case 0x911C7A59:
            ReadBool(&mUnk2C, in, scope);  // count 1875000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
