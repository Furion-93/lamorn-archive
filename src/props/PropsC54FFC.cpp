// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC54FFC {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C54FFC
};

// 0x7100C54FFC
[[gnu::cold]] void PropsC54FFC::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x4432BE8C:
            ReadFloat(&mUnk08, in, scope);  // count 1000000
            break;
        case 0x2488C672:
            ReadBool(&mUnk0C, in, scope);  // count 230193
            break;
        case 0x937BAC5A:
            ReadBool(&mUnk0D, in, scope);  // count 958203
            break;
        default:
            in.Skip(size);  // count 6238
            break;
        }
    }
}
