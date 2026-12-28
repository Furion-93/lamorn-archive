// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties633C18 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProperties633C18(Properties633C18* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_7100633C18");  // 0x7100633C18

// 0x7100633C18
void ReadProperties633C18(Properties633C18* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0xE705C17A:
            ReadFloat(&props->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
