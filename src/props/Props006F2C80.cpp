// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6F2C80 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
};

void ReadProperties6F2C80(Properties6F2C80* props, CInputStream& in, const LooseDataScope& scope);  // 0x71006F2C80

// 0x71006F2C80
[[gnu::cold]] void ReadProperties6F2C80(Properties6F2C80* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x5E8A45E0:
            ReadBool(&props->mUnk04, in, scope);  // count 333
            break;  // count 333
        case 0x0455B8DB:
            ReadBool(&props->mUnk00, in, scope);  // count 37
            break;  // count 37
        case 0xEB2E2DEF:
            ReadBool(&props->mUnk02, in, scope);  // count 4
            break;  // count 4
        case 0x56C0200E:
            ReadBool(&props->mUnk01, in, scope);  // count 111
            break;  // count 111
        case 0x7D937D56:
            ReadBool(&props->mUnk03, in, scope);  // count 12
            break;  // count 12
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
