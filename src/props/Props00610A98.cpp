// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped7100610BC0(CInputStream& in) __asm__("Fn_7100610BC0");  // 0x7100610BC0

struct Properties610A98 {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadProperties610A98(Properties610A98* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100610A98

// 0x7100610A98
[[gnu::cold]] void ReadProperties610A98(Properties610A98* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x58246632:
            props->mUnk00 = ReadMapped7100610BC0(in);  // count 333
            break;  // count 333
        case 0x2D128D4D:
            ReadFloat(&props->mUnk04, in, scope);  // count 111
            break;  // count 111
        case 0x97A83DB5:
            ReadFloat(&props->mUnk08, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
