// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties509580 {
    f32 mUnk00;  // 0x00
};

void ReadProperties509580(Properties509580* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100509580

// 0x7100509580
[[gnu::cold]] void ReadProperties509580(Properties509580* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 tag = in.ReadLong();  // count 334
        u16 size = in.ReadShort();  // count 334
        switch (tag) {  // count 334
        case 0xBE93E7C3:
            ReadProperty(&props->mUnk00, in, scope);  // count 333
            break;  // count 333
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
