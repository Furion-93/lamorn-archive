// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties489EAC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadProperties489EAC(Properties489EAC* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100489EAC

// 0x7100489EAC
[[gnu::cold]] void ReadProperties489EAC(Properties489EAC* props, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
    u32 count = ReadShortRare(in);
    for (; count != 0; count--) {
        u32 tag = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (tag) {
        case 0x5321DAE2:
            props->mUnk00 = ReadLongRare2(in);  // count 100000000
            break;
        case 0x706317DD:
            props->mUnk04 = ReadLongRare3(in);  // count 46666666
            break;
        case 0xC5BD6F3A:
            ReadFloat(&props->mUnk08, in, scope);  // count 37333333
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
