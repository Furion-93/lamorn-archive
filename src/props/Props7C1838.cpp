// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7C1838 {
    StreamVec3 mUnk00;  // 0x00
    bool mUnk0C;        // 0x0C
    bool mUnk0D;        // 0x0D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007C1838
};

// 0x71007C1838
[[gnu::cold]] void Props7C1838::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x33C69FD5:
            ReadBool(&mUnk0C, in, scope);
            break;
        case 0x82DE0642:
            ReadBool(&mUnk0D, in, scope);  // count 112065
            break;
        case 0x0AD3C808:
            {
                StreamVec3 value;
                ReadVec3(&value, in);  // count 56929398
                mUnk00.CopyFrom(value);  // count 56929398
            }
            break;
        default:
            in.Skip(size);  // count 37355
            break;
        }
    }
}
