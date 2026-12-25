// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties560A2C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProperties560A2C(Properties560A2C* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100560A2C

// 0x7100560A2C
[[gnu::cold]] void ReadProperties560A2C(Properties560A2C* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 tag = in.ReadLong();  // count 107
        u16 size = in.ReadShort();  // count 107
        switch (tag) {  // count 107
        case 0xA674C6EF:
            ReadProperty(&props->mUnk04, in, scope);  // count 100
            break;  // count 100
        case 0xE993F798:
            ReadProperty(&props->mUnk08, in, scope);  // count 4
            break;  // count 4
        case 0x181852D0:
            ReadProperty(&props->mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0x6BEC431D:
            ReadProperty(&props->mUnk00, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
