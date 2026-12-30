// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC587DC {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C587DC
};

// 0x7100C587DC
void PropsC587DC::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadShortRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF2B4D41C:
            ReadFloat(&mUnk08, in, scope);  // count 98039215
            break;
        case 0x30A55E85:
            ReadFloat(&mUnk0C, in, scope);  // count 100000000
            break;
        default:
            in.Skip(size);  // count 653594
            break;
        }
    }
}
