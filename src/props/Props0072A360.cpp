// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties72A360 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

void ReadProperties72A360(Properties72A360* props, CInputStream& in, const LooseDataScope& scope);  // 0x710072A360

// 0x710072A360
void ReadProperties72A360(Properties72A360* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 count = ReadShortRare(in);
    for (; count != 0; count--) {
        u32 tag = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (tag) {
        case 0x6AE02821:
            ReadFloat(&props->mUnk08, in, scope);  // count 148148148
            break;
        case 0x18AE2ECD:
            ReadFloat(&props->mUnk04, in, scope);  // count 444444444
            break;
        case 0xE4781857:
            ReadFloat(&props->mUnk14, in, scope);  // count 296296296
            break;
        case 0x8552B168:
            ReadFloat(&props->mUnk00, in, scope);  // count 500000000
            break;
        case 0x34C49F3B:
            ReadFloat(&props->mUnk10, in, scope);  // count 500000000
            break;
        case 0xACFBEB0C:
            ReadFloat(&props->mUnk0C, in, scope);  // count 500000000
            break;
        default:
            in.Skip(size);  // count 1000000
            break;
        }
    }
}
