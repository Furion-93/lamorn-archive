// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9590F4 {
    u8 _00[0x8];
    f32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    f32 mUnk10;   // 0x10
    f32 mUnk14;   // 0x14
    f32 mUnk18;   // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009590F4");  // 0x71009590F4
};

// 0x71009590F4
[[gnu::cold]] void Props9590F4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 100000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 1000000
        switch (id) {
        case 0x48E5B630:
            ReadFloat(&mUnk0C, in, scope);  // count 1000000
            break;
        case 0xA0F1F554:
            ReadBool(&mUnk1D, in, scope);  // count 1000000
            break;
        case 0xAF67C943:
            ReadFloat(&mUnk10, in, scope);  // count 105500
            break;
        case 0x995314CC:
            ReadFloat(&mUnk14, in, scope);  // count 2000
            break;
        case 0x77A3073E:
            ReadFloat(&mUnk18, in, scope);  // count 2000
            break;
        case 0x1414B146:
            ReadFloat(&mUnk08, in, scope);  // count 2000
            break;
        case 0xE44B29AF:
            ReadBool(&mUnk1C, in, scope);  // count 105500
            break;
        default:
            in.Skip(size);  // count 250
            break;
        }
    }
}
