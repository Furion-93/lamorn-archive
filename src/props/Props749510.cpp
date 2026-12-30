// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props749510 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100749510
};

// 0x7100749510
[[gnu::cold]] void Props749510::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x8E9A9C30:
            mUnk00 = ReadBoolRare(in);  // count 300000000
            break;
        case 0x8CF26C66:
            mUnk01 = ReadBoolRare2(in);  // count 225000000
            break;
        case 0xFCD68C75:
            ReadBool(&mUnk02, in, scope);  // count 50000000
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
}
