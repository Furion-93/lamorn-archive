// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6D4D98 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties6D4D98(Properties6D4D98* props, CInputStream& in, const LooseDataScope& scope);  // 0x71006D4D98

// 0x71006D4D98
[[gnu::cold]] void ReadProperties6D4D98(Properties6D4D98* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x376D0ED1:
            ReadBool(&props->mUnk02, in, scope);  // count 333
            break;  // count 333
        case 0xF7A0085C:
            ReadBool(&props->mUnk00, in, scope);  // count 111
            break;  // count 111
        case 0xD0649078:
            ReadBool(&props->mUnk01, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
