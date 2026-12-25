// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties37B57C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
};

void ReadProperties37B57C(Properties37B57C* props, CInputStream& in, const LooseDataScope& scope);  // 0x710037B57C

// 0x710037B57C
[[gnu::cold]] void ReadProperties37B57C(Properties37B57C* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xB87EC8EA:
            ReadProperty(&props->mUnk00, in, scope);
            break;
        case 0xC89E08D0:
            ReadProperty(&props->mUnk04, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
