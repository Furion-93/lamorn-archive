// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties563280 {
    f32 mUnk00;   // 0x00
    bool mUnk04;  // 0x04
};

void ReadProperties563280(Properties563280* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100563280

// 0x7100563280
[[gnu::cold]] void ReadProperties563280(Properties563280* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x2F58BA78:
            ReadBool(&props->mUnk04, in, scope);  // cold
            break;  // cold
        case 0x74DB23FD:
            ReadFloat(&props->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
