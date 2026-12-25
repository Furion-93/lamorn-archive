// Property block reader with an enum (u8) and two u32 properties (callers 0x71004362B4, 0x7100488610,
// 0x710100F44C). Names are guesses.
#include "game/EnumMap.h"
#include "game/InputStream.h"

extern const EnumMapEntry kEnumMap13D5118[3];  // 0x71013D5118

struct Properties0043714C {
    u8 mUnk00;   // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

void ReadProperties0043714C(Properties0043714C* props, CInputStream& in);  // 0x710043714C

// 0x710043714C
void ReadProperties0043714C(Properties0043714C* props, CInputStream& in) {
    u32 count = in.ReadShortInline();  // inline ReadShortInline
    for (u32 i = 0; i != count; i++) {
        u32 tag = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (tag) {
        case 0x174C8ABC:
            props->mUnk00 = LookupEnum(kEnumMap13D5118, in.ReadLongInline(), 3);  // inline ReadLongInline
            break;
        case 0xE5CEAF7C:
            props->mUnk04 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x68AC20B3:
            props->mUnk08 = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
