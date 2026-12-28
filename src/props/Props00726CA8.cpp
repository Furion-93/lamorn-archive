// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties726CA8 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProperties726CA8(Properties726CA8* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_7100726CA8");  // 0x7100726CA8

// 0x7100726CA8
[[gnu::cold]] void ReadProperties726CA8(Properties726CA8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 110
        u16 size = in.ReadShort();  // count 110
        switch (tag) {  // count 110
        case 0x981E060A:
            ReadFloat(&props->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0xFBAD3E27:
            ReadFloat(&props->mUnk0C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
