// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsD03184 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100D03184
};

// 0x7100D03184
[[gnu::cold]] void PropsD03184::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC171FC65:
            ReadBool(&mUnk09, in, scope);  // count 1446428571
            break;
        case 0xC61B07FD:
            ReadBool(&mUnk0A, in, scope);
            break;
        case 0x677A64CE:
            ReadBool(&mUnk08, in, scope);  // count 3000000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
