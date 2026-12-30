// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC39720 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;        // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C39720
};

// 0x7100C39720
[[gnu::cold]] void PropsC39720::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xE4CB587E:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                CopyByWord(&mUnk08, value);  // count 500000000
            }
            break;
        case 0xA2E3558F:
            ReadBool(&mUnk18, in, scope);  // count 42666666
            break;
        default:
            in.Skip(size);  // count 3333333
            break;
        }
    }
}
