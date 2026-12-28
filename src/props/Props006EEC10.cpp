// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6EEC10 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

void ReadProperties6EEC10(Properties6EEC10* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006EEC10");  // 0x71006EEC10

// 0x71006EEC10
void ReadProperties6EEC10(Properties6EEC10* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xC11B62AD:
            ReadFloat(&props->mUnk0C, in, scope);  // count 4
            break;  // count 4
        case 0xA7F19E65:
            ReadFloat(&props->mUnk08, in, scope);  // count 4
            break;  // count 4
        case 0xA8FEC57B:
            ReadFloat(&props->mUnk10, in, scope);  // cold
            break;  // cold
        case 0x2CADBB1A:
            ReadFloat(&props->mUnk14, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
