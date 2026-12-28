// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6345D8 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProperties6345D8(Properties6345D8* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006345D8");  // 0x71006345D8

// 0x71006345D8
[[gnu::cold]] void ReadProperties6345D8(Properties6345D8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (tag) {  // count 1100
        case 0x0E75F616:
            ReadBool(&props->mUnk09, in, scope);
            break;
        case 0x27BC3778:
            ReadBool(&props->mUnk08, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
