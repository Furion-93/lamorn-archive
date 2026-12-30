// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props81F150 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710081F150");  // 0x710081F150
};

// 0x710081F150
[[gnu::cold]] void Props81F150::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x128C69B2:
            ReadFloat(&mUnk20, in, scope);  // count 1000000000
            break;
        case 0x84D89995:
            ReadFloat(&mUnk24, in, scope);  // count 1000000000
            break;
        case 0xFCE6102F:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk14.CopyFrom(value);  // count 400000000
            }
            break;
        case 0xC0F9B93D:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08.CopyFrom(value);  // count 200000000
            }
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    } while (--n != 0);
}
