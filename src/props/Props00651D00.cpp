// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties651D00 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProperties651D00(Properties651D00* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_7100651D00");  // 0x7100651D00

// 0x7100651D00
[[gnu::cold]] void ReadProperties651D00(Properties651D00* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x9859F6AD:
            ReadBool(&props->mUnk09, in, scope);  // count 333
            break;  // count 333
        case 0x663859A9:
            ReadBool(&props->mUnk08, in, scope);  // count 111
            break;  // count 111
        case 0x12BE2734:
            ReadBool(&props->mUnk0A, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
