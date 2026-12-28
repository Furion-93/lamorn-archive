// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties713CF0 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProperties713CF0(Properties713CF0* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_7100713CF0");  // 0x7100713CF0

// 0x7100713CF0
void ReadProperties713CF0(Properties713CF0* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0x38BDAEB5:
            ReadBool(&props->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x56F87032:
            ReadBool(&props->mUnk09, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
