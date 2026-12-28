// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6E58E4 {
    bool mUnk00;  // 0x00
};

void ReadProperties6E58E4(Properties6E58E4* props, CInputStream& in, const LooseDataScope& scope);  // 0x71006E58E4

// 0x71006E58E4
[[gnu::cold]] void ReadProperties6E58E4(Properties6E58E4* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x95D72CC0:
            ReadBool(&props->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
