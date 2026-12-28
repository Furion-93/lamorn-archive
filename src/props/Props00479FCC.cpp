// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties479FCC {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties479FCC(Properties479FCC* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100479FCC

// 0x7100479FCC
[[gnu::cold]] void ReadProperties479FCC(Properties479FCC* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x9EF644AE:
            ReadBool(&props->mUnk01, in, scope);  // count 333
            break;  // count 333
        case 0x2984765F:
            ReadBool(&props->mUnk02, in, scope);  // count 125
            break;  // count 125
        case 0x9D4EFEB3:
            ReadBool(&props->mUnk00, in, scope);  // count 111
            break;  // count 111
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
