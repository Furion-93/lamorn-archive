// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC43A48 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;        // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C43A48
};

// 0x7100C43A48
[[gnu::cold]] void PropsC43A48::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF575A4A6:
            ReadBool(&mUnk18, in, scope);  // count 3000000000
            break;
        case 0x7585ECB7: {
            alignas(8) StreamGuid id;
            ReadAssetId(&id, in);
            CopyByWord(&mUnk08, id);  // count 2000000000
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
}
