// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped7F2110(CInputStream& in) __asm__("Fn_71007F2110");

struct Props7F1F2C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;         // 0x14
    bool mUnk18;        // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71007F1F2C
};

// 0x71007F1F2C
[[gnu::cold]] void Props7F1F2C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x704B3668:
            ReadBool(&mUnk18, in, scope);  // count 3000000000
            break;
        case 0x27DD99DC:
            mUnk14 = ReadMapped7F2110(in);  // count 3000000000
            break;
        case 0xBDB3085D:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08.CopyFrom(value);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
